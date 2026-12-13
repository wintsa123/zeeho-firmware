// 功能：QTouchDevice：设置 Capabilities。
// 名称：setCapabilities
// 地址：0x41aeef0a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTouchDevice::setCapabilities(QFlags<QTouchDevice::CapabilityFlag>) */

void __thiscall QTouchDevice::setCapabilities(QTouchDevice *this,undefined4 param_2)

{
  *(undefined4 *)(*(int *)this + 4) = param_2;
  return;
}
