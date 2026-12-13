// 功能：将调用转交给 QCoreApplication::sendSpontaneousEvent。
// 名称：FUN_418945b6
// 地址：0x418945b6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418945b6(int param_1,QEvent *param_2)

{
  QCoreApplication::sendSpontaneousEvent(*(QObject **)(param_1 + 0x14),param_2);
  return;
}
