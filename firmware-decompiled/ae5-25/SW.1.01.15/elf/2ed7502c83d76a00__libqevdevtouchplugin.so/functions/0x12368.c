// 功能：通过过程链接表转发对 QTouchDevice::setName 的调用。
// 名称：setName
// 地址：0x12368
// 组件：libqevdevtouchplugin.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QTouchDevice::setName(QString *param_1)

{
  setName(param_1);
  return;
}
