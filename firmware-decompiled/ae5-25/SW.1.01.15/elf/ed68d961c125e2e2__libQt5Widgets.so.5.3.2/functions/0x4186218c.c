// 功能：通过过程链接表转发对 QObject::setProperty 的调用。
// 名称：setProperty
// 地址：0x4186218c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QObject::setProperty(char *param_1,QVariant *param_2)

{
  setProperty(param_1,param_2);
  return;
}
