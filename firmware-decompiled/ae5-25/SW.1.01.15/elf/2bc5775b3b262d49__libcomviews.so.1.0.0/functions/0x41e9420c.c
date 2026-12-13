// 功能：通过过程链接表转发对 QCoreApplication::notifyInternal 的调用。
// 名称：notifyInternal
// 地址：0x41e9420c
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QCoreApplication::notifyInternal(QObject *param_1,QEvent *param_2)

{
  notifyInternal(param_1,param_2);
  return;
}
