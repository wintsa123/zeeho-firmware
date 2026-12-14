// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00020882
// 地址：0x20882
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

int FUN_00020882(int param_1)

{
  if ((param_1 != 0) && ((*(byte *)(*(int *)(param_1 + 4) + 0x10) & 1) == 0)) {
    param_1 = 0;
  }
  return param_1;
}
