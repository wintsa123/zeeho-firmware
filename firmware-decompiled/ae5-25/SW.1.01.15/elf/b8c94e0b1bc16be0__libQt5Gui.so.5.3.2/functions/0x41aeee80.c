// 功能：构造 QTouchDevice 对象。
// 名称：QTouchDevice
// 地址：0x41aeee80
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTouchDevice::QTouchDevice() */

QTouchDevice * __thiscall QTouchDevice::QTouchDevice(QTouchDevice *this)

{
  undefined4 *puVar1;

  puVar1 = operator_new(0x10);
  *puVar1 = 0;
  puVar1[1] = 1;
  *(undefined4 **)this = puVar1;
  puVar1[2] = &QArrayData::shared_null;
  puVar1[3] = 1;
  return this;
}
