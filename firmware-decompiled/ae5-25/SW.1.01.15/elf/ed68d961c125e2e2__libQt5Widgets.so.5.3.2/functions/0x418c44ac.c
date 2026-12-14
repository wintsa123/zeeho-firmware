// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_418c44ac
// 地址：0x418c44ac
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_418c44ac(int param_1,int param_2)

{
  if (6 < param_2 - 1U) {
    return -1;
  }
  param_2 = param_2 - *(int *)(param_1 + 0x30);
  if (param_2 < 0) {
    param_2 = param_2 + 7;
  }
  return *(int *)(param_1 + 8) + param_2;
}
