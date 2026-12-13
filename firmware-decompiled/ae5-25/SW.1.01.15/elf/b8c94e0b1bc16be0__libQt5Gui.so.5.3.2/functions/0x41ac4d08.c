// 功能：通过过程链接表转发对 QCoreApplication::QCoreApplication 的调用。
// 名称：QCoreApplication
// 地址：0x41ac4d08
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void __thiscall
QCoreApplication::QCoreApplication(QCoreApplication *this,QCoreApplicationPrivate *param_1)

{
  QCoreApplication(this,param_1);
  return;
}
