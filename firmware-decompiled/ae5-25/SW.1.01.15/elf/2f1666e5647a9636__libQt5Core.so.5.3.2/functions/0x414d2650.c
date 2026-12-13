// 功能：通过过程链接表转发对 QCoreApplication::notifyInternal 的调用。
// 名称：notifyInternal
// 地址：0x414d2650
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void __thiscall
QCoreApplication::notifyInternal(QCoreApplication *this,QObject *param_1,QEvent *param_2)

{
  notifyInternal(this,param_1,param_2);
  return;
}
