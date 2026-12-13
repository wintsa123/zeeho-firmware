// 功能：通过过程链接表转发对 QObject::property 的调用。
// 名称：property
// 地址：0x1a524
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QObject::property(char *param_1)

{
  property(param_1);
  return;
}
