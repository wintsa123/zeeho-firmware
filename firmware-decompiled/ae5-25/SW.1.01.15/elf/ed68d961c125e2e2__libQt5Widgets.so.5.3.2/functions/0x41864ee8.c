// 功能：通过过程链接表转发对 QTimer::singleShot 的调用。
// 名称：singleShot
// 地址：0x41864ee8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QTimer::singleShot(int param_1,QObject *param_2,char *param_3)

{
  singleShot(param_1,param_2,param_3);
  return;
}
