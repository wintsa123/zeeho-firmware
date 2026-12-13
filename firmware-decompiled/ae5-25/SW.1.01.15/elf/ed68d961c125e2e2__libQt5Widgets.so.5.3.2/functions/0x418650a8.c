// 功能：通过过程链接表转发对 QDir::rename 的调用。
// 名称：rename
// 地址：0x418650a8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QDir::rename(QString *param_1,QString *param_2)

{
  rename(param_1,param_2);
  return;
}
