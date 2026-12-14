// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02d84f6c
// 地址：0x2d84f6c
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02d84f6c(int param_1)

{
  int iVar1;

  iVar1 = (int)*(short *)(param_1 + 0x40) - (int)*(short *)(param_1 + 0x3e);
  if (iVar1 < 1) {
    iVar1 = iVar1 + *(int *)(param_1 + 0x34);
  }
  return iVar1 << 10;
}
