// 功能：构造 BtFindDevice 对象。
// 名称：BtFindDevice
// 地址：0x167908
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BtFindDevice::BtFindDevice(QWidget*) */

BtFindDevice * __thiscall BtFindDevice::BtFindDevice(BtFindDevice *this,QWidget *param_1)

{
  QWidget *apQStack_14 [2];

  apQStack_14[0] = param_1;
  BaseDeviceWidget::BaseDeviceWidget((BaseDeviceWidget *)this,param_1);
  *(undefined ***)this = &PTR_metaObject_0212fdbc;
  *(undefined **)(this + 8) = &DAT_0212ff00;
  *(undefined4 *)(this + 0xa0) = 0;
  *(undefined4 *)(this + 0xa4) = 0;
  *(undefined4 *)(this + 0xa8) = 0;
  *(undefined4 *)(this + 0xac) = 0;
  *(undefined4 *)(this + 0xb0) = 0;
  this[0xcc] = (BtFindDevice)0x0;
  *(undefined4 **)(this + 0xb4) = &QListData::shared_null;
  *(undefined4 **)(this + 0xb8) = &QListData::shared_null;
  *(undefined4 *)(this + 0xd8) = 0;
  *(undefined4 *)(this + 0xdc) = 0;
  *(undefined4 *)(this + 0xe0) = 0;
  *(undefined4 **)(this + 0xd0) = &QArrayData::shared_null;
  *(undefined4 *)(this + 0xd4) = 0;
  QString::QString((QString *)apQStack_14,&DAT_001a2ea8);
  QString::operator=((QString *)(this + 0x68),(QString *)apQStack_14);
  QString::~QString((QString *)apQStack_14);
  return this;
}
