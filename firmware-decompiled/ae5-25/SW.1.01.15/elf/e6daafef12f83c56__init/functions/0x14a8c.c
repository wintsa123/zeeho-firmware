// 功能：调用 calloc 分配清零的内存。
// 名称：FUN_00014a8c
// 地址：0x14a8c
// 组件：init
// 反编译器：Ghidra 12.2

void FUN_00014a8c(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;

  puVar1 = calloc(1,0x2c);
  puVar1[7] = param_2;
  puVar1[2] = puVar1 + 2;
  puVar1[3] = puVar1 + 2;
  puVar2 = calloc(1,0x14);
  *puVar1 = &DAT_0002c470;
  puVar1[1] = DAT_0002c474;
  puVar2[2] = param_1;
  puVar2[4] = param_2;
  *puVar2 = puVar1 + 8;
  puVar2[1] = puVar1 + 8;
  puVar1[8] = puVar2;
  puVar1[9] = puVar2;
  *DAT_0002c474 = puVar1;
  DAT_0002c474 = puVar1;
  FUN_00014940(puVar1);
  return;
}
