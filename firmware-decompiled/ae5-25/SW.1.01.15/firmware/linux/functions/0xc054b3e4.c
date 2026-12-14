// 功能：反转内核默认调色板：对默认 red/green/blue 色表数组（DAT_c0800c60 等 16 位表项）逐项按位取反写回，用于反色显示场景下默认 cmap 的切换。
// 名称：fb_invert_cmaps
// 地址：0xc054b3e4
// 组件：Linux
// 反编译器：Ghidra 12.2

void fb_invert_cmaps(void)

{
  ushort uVar1;
  ushort uVar2;
  ushort *puVar3;
  ushort *puVar4;
  ushort *puVar5;
  ushort *puVar6;

  DAT_c0800c60 = ~DAT_c0800c60;
  DAT_c0800c64 = ~DAT_c0800c64;
  DAT_c0800c68 = ~DAT_c0800c68;
  puVar4 = &DAT_c0800c6c;
  puVar5 = &DAT_c0800c74;
  puVar6 = &DAT_c0800c7c;
  do {
    uVar1 = *puVar5;
    uVar2 = *puVar6;
    puVar3 = puVar4 + 1;
    *puVar4 = ~*puVar4;
    *puVar5 = ~uVar1;
    *puVar6 = ~uVar2;
    puVar4 = puVar3;
    puVar5 = puVar5 + 1;
    puVar6 = puVar6 + 1;
  } while (puVar3 != &DAT_c0800c74);
  puVar4 = (ushort *)&UNK_c0800c82;
  puVar5 = (ushort *)&UNK_c0800c92;
  puVar6 = (ushort *)&UNK_c0800ca2;
  do {
    puVar4 = puVar4 + 1;
    puVar5 = puVar5 + 1;
    uVar1 = *puVar5;
    puVar6 = puVar6 + 1;
    uVar2 = *puVar6;
    *puVar4 = ~*puVar4;
    *puVar5 = ~uVar1;
    *puVar6 = ~uVar2;
  } while (puVar4 != (ushort *)&UNK_c0800c92);
  puVar4 = (ushort *)&UNK_c0800cb2;
  puVar5 = (ushort *)&UNK_c0800cd2;
  puVar6 = (ushort *)&UNK_c0800cf2;
  do {
    puVar4 = puVar4 + 1;
    puVar5 = puVar5 + 1;
    uVar1 = *puVar5;
    puVar6 = puVar6 + 1;
    uVar2 = *puVar6;
    *puVar4 = ~*puVar4;
    *puVar5 = ~uVar1;
    *puVar6 = ~uVar2;
  } while (puVar4 != (ushort *)&UNK_c0800cd2);
  return;
}
