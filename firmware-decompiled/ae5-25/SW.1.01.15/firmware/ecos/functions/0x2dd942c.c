// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02ddb76c、FUN_ram_02d98016，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02dd942c
// 地址：0x2dd942c
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_ram_02dd942c(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0x10);
  *(code **)(iVar3 + 8) = FUN_ram_02dd8fc6;
  iVar1 = FUN_ram_02ddb76c(iVar3);
  iVar1 = iVar1 + 1;
  uVar2 = iVar1 * (uint)(iVar1 < 0xff) | (uint)(0xfe < iVar1) * 0xff;
  for (iVar1 = 0; iVar1 < (int)uVar2; iVar1 = iVar1 + 1) {
    if ((*(char *)(iVar3 + 0x2d2d0) == '\0') && ((*(byte *)(iVar3 + 0x2d340) >> 4 & 1) == 0)) {
      FUN_ram_02d98016(1);
      FUN_ram_02d98016(0x20);
    }
  }
  *(uint *)(*(int *)(iVar3 + 0x2d400) + 0x1b8) =
       *(int *)(*(int *)(iVar3 + 0x2d400) + 0xa80e8) + uVar2 * (-1 < (int)uVar2) * 0x21;
  return 1;
}
