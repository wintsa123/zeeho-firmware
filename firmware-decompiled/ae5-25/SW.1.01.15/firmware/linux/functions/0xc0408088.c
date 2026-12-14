// 功能：早期 MMU 页表初始化：先把 r8+0x404000 至 0x408000 的页表区清零，再按 1MB 步长填写 0x407000 起的段表项，并根据参数补写指定物理段的映射
// 名称：FUN_c0408088
// 地址：0xc0408088
// 组件：Linux
// 反编译器：Ghidra 12.2

void FUN_c0408088(undefined4 param_1,undefined4 param_2,uint param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint *puVar3;
  uint *puVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  uint unaff_r8;
  int unaff_r10;

  puVar5 = (undefined4 *)(unaff_r8 + 0x404000);
  puVar1 = puVar5;
  do {
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar2 = puVar1 + 3;
    puVar1[2] = 0;
    puVar1 = puVar1 + 4;
    *puVar2 = 0;
  } while (puVar1 != (undefined4 *)(unaff_r8 + 0x408000));
  uVar7 = *(uint *)(unaff_r10 + 8);
  for (uVar6 = 0xc04; puVar5[uVar6] = uVar7 | uVar6 << 0x14, uVar6 < 0xc04; uVar6 = uVar6 + 1) {
  }
  uVar6 = unaff_r8 | uVar7;
  puVar4 = (uint *)(unaff_r8 + 0x407000);
  do {
    puVar3 = puVar4 + 1;
    *puVar4 = uVar6;
    uVar6 = uVar6 + 0x100000;
    puVar4 = puVar3;
  } while (puVar3 <= (uint *)(unaff_r8 + 0x407021));
  param_3 = param_3 & 0xfff00000;
  if (param_3 != 0) {
    puVar4 = (uint *)((int)puVar5 + ((param_3 - unaff_r8) + 0xc0000000 >> 0x12));
    *puVar4 = uVar7 | param_3;
    puVar4[1] = (uVar7 | param_3) + 0x100000;
  }
  return;
}
