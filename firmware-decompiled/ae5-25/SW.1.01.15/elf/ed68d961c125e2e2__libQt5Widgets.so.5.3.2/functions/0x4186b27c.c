// 功能：通过过程链接表转发对 QCoreApplication::notifyInternal 的调用。
// 名称：notifyInternal
// 地址：0x4186b27c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QCoreApplication::notifyInternal(QObject *param_1,QEvent *param_2)

{
  notifyInternal(param_1,param_2);
  return;
}
