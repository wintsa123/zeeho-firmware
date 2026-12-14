// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QRegion::translated，返回处理结果。
// 名称：FUN_41876aee
// 地址：0x41876aee
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41876aee(int param_1,int param_2)

{
  QRegion::translated(param_1,param_2);
  return param_1;
}
