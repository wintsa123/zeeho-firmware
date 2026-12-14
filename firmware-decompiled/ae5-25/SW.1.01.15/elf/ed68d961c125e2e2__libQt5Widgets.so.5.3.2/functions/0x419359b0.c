// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41935980，读写参数对象字段，返回处理结果。
// 名称：FUN_419359b0
// 地址：0x419359b0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_419359b0(int *param_1,int param_2)

{
  FUN_41935980();
  return *param_1 + param_2 * 0x14 + *(int *)(*param_1 + 0xc);
}
