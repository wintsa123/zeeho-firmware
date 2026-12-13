// 功能：构造 BtPhone 对象。
// 名称：BtPhone
// 地址：0x1518e0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BtPhone::BtPhone(QWidget*) */

BtPhone * __thiscall BtPhone::BtPhone(BtPhone *this,QWidget *param_1)

{
  QWidget *apQStack_14 [2];

  apQStack_14[0] = param_1;
  BaseDeviceWidget::BaseDeviceWidget((BaseDeviceWidget *)this,param_1);
  *(undefined ***)this = &PTR_metaObject_0212e5b4;
  *(undefined **)(this + 8) = &DAT_0212e6f8;
  *(undefined4 *)(this + 0xa0) = 0;
  *(undefined4 *)(this + 0xa4) = 0;
  *(undefined4 *)(this + 0xa8) = 0;
  *(undefined4 *)(this + 0xac) = 0;
  *(undefined4 *)(this + 0xb0) = 0;
  *(undefined4 *)(this + 0xb4) = 0;
  *(undefined4 *)(this + 0xb8) = 0;
  *(undefined4 *)(this + 0xbc) = 0;
  *(undefined4 *)(this + 0xc0) = 0;
  this[0xdc] = (BtPhone)0x0;
  *(undefined4 **)(this + 0xc4) = &QListData::shared_null;
  *(undefined4 **)(this + 200) = &QListData::shared_null;
  *(undefined4 *)(this + 0xe8) = 0;
  *(undefined4 **)(this + 0xe0) = &QArrayData::shared_null;
  this[0xe4] = (BtPhone)0x1;
  QString::QString((QString *)apQStack_14,&DAT_00189d96);
  QString::operator=((QString *)(this + 0x68),(QString *)apQStack_14);
  QString::~QString((QString *)apQStack_14);
  return this;
}
