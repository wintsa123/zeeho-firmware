// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02db24ee
// 地址：0x2db24ee
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02db24ee(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x10);
  if (*(int *)(param_1 + 4) == 0x10) {
    iVar1 = -iVar1;
  }
  return iVar1;
}
