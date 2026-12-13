// 功能：功能未能确认；可见对 QRegion::translated 的调用。
// 名称：FUN_41876aee
// 地址：0x41876aee
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41876aee(int param_1,int param_2)

{
  QRegion::translated(param_1,param_2);
  return param_1;
}
