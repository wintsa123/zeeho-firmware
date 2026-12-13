// 功能：功能未能确认；可见对 QCoreApplication::sendSpontaneousEvent 的调用。
// 名称：FUN_4189478a
// 地址：0x4189478a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4189478a(int param_1,QEvent *param_2)

{
  FUN_4189464c();
  QCoreApplication::sendSpontaneousEvent(*(QObject **)(param_1 + 0x14),param_2);
  return;
}
