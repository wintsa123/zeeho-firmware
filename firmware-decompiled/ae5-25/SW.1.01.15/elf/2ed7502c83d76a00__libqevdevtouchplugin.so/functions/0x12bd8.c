// 功能：功能未能确认；可见对 QTouchDevice::QTouchDevice、QTouchDevice::setName 的调用。
// 名称：FUN_00012bd8
// 地址：0x12bd8
// 组件：libqevdevtouchplugin.so
// 反编译器：Ghidra 12.2

void FUN_00012bd8(int param_1)

{
  QTouchDevice *this;
  uint uVar1;
  undefined4 uVar2;

  this = operator_new(4);
  QTouchDevice::QTouchDevice(this);
  *(QTouchDevice **)(param_1 + 0x54) = this;
  QTouchDevice::setName((QString *)this);
  QTouchDevice::setType(*(undefined4 *)(param_1 + 0x54),0);
  QTouchDevice::setCapabilities(*(undefined4 *)(param_1 + 0x54),3);
  if (*(int *)(param_1 + 0x44) < *(int *)(param_1 + 0x48)) {
    uVar2 = *(undefined4 *)(param_1 + 0x54);
    uVar1 = QTouchDevice::capabilities();
    QTouchDevice::setCapabilities(uVar2,uVar1 | 4);
  }
  QWindowSystemInterface::registerTouchDevice(*(QTouchDevice **)(param_1 + 0x54));
  return;
}
