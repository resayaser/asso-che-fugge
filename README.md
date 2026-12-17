# Asso che fugge

A browser version of the Neapolitan card game Asso che fugge (Cucù, Chase the Ace), in Persian, English and Italian.

## Play

Open `index.html` in a browser. There is nothing to install or build.

- 2 to 6 players, 40-card Italian deck, 3 lives each
- Opponents with random names, looks and playing styles in every game
- A coach that shows the chance of losing for each choice

## Files

- `index.html`: the whole game
- `tools/odds.c`: the simulation behind the coach's numbers (the `T` table in `index.html`)

To recompute the table:

```
gcc -O3 tools/odds.c -o odds && ./odds
```

## Change the texts

All texts are in the `D` object in `index.html`, under `fa`, `en` and `it`.
