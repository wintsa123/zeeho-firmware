// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1b476，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02dea588
// 地址：0x2dea588
// 组件：eCos
// 反编译器：Ghidra 12.2

bool FUN_ram_02dea588(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;

  uVar1 = 0;
  for (iVar4 = 0; iVar4 != *(int *)(param_1 + 0x9c0); iVar4 = iVar4 + 1) {
    iVar3 = *(int *)(param_1 + 0x2b0) + iVar4 * 0x608;
    *(int *)(param_1 + 0x998) = iVar3;
    iVar3 = *(int *)(iVar3 + 0x94);
    uVar1 = uVar1 * (iVar3 <= (int)uVar1) | iVar3 * (uint)((int)uVar1 < iVar3);
  }
  *(uint *)(param_1 + 0x4ec) = uVar1;
  if (uVar1 * iVar4 != 0) {
    uVar2 = FUN_ram_02d1b476(uVar1 * iVar4 * 8);
    *(undefined4 *)(param_1 + 0x298) = uVar2;
  }
  return *(int *)(param_1 + 0x298) != 0;
}
