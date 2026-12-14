// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d98016，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02dd8dd4
// 地址：0x2dd8dd4
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_ram_02dd8dd4(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar2 = *(int *)(param_1 + 0x10);
  iVar1 = *(int *)(*(int *)(iVar2 + 0x2d400) + 0x1bc);
  *(code **)(iVar2 + 8) = FUN_ram_02dd8fc6;
  for (iVar3 = 0; iVar3 < iVar1; iVar3 = iVar3 + 1) {
    if ((*(char *)(iVar2 + 0x2d2d0) == '\0') && ((*(byte *)(iVar2 + 0x2d340) >> 4 & 1) == 0)) {
      FUN_ram_02d98016(8);
    }
  }
  *(uint *)(*(int *)(iVar2 + 0x2d400) + 0x1b8) =
       *(int *)(*(int *)(iVar2 + 0x2d400) + 0xa80e8) + iVar1 * (uint)(-1 < iVar1) * 8;
  return 1;
}
