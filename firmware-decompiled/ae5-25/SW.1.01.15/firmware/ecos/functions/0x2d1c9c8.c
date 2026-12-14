// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6bdf8，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02d1c9c8
// 地址：0x2d1c9c8
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d1c9c8(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;

  iVar1 = FUN_ram_02e6bdf8();
  iVar2 = (int)param_2 >> 2;
  for (iVar3 = 0; iVar3 < iVar2; iVar3 = iVar3 + 1) {
    *(int *)(param_1 + iVar3 * 4) = iVar3 + iVar1;
  }
  iVar2 = iVar2 * (uint)(-1 < iVar2);
  for (uVar4 = 0; uVar4 != (param_2 & 3); uVar4 = uVar4 + 1) {
    *(char *)(param_1 + iVar2 * 4 + uVar4) = (char)(iVar1 + iVar2 >> ((uVar4 & 3) << 3));
  }
  return;
}
