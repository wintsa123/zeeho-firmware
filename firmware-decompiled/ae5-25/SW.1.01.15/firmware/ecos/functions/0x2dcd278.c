// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02dcd23c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02dcd278
// 地址：0x2dcd278
// 组件：eCos
// 反编译器：Ghidra 12.2

bool FUN_ram_02dcd278(int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = *(int *)(*(int *)(param_1 + 0x28) + 0x1d0);
  iVar2 = (int)*(short *)(iVar1 + 0x40) - (int)*(short *)(iVar1 + 0x3e);
  if (iVar2 < 1) {
    iVar2 = iVar2 + *(int *)(iVar1 + 0x34);
  }
  iVar1 = FUN_ram_02dcd23c();
  return iVar1 == 1 || iVar2 < 200;
}
