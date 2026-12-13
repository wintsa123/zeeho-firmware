// 功能：构造 WifiFindDevice 对象。
// 名称：WifiFindDevice
// 地址：0x1697ec
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* WifiFindDevice::WifiFindDevice(QRect, QString, QWidget*) */

WifiFindDevice * __thiscall
WifiFindDevice::WifiFindDevice
          (WifiFindDevice *this,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5,undefined4 *param_6,undefined4 param_7)

{
  RefCount *local_38;
  RefCount *local_34;

  local_34 = (RefCount *)*param_6;
  QtPrivate::RefCount::ref(local_34);
  BaseDeviceWidget::BaseDeviceWidget
            ((BaseDeviceWidget *)this,param_2,param_3,param_4,param_5,(QString *)&local_34,param_7);
  QString::~QString((QString *)&local_34);
  *(undefined ***)this = &PTR_metaObject_0212ff4c;
  *(undefined4 *)(this + 0xa8) = 0xffffffff;
  *(undefined4 *)(this + 0xac) = 0xffffffff;
  *(undefined4 *)(this + 0xb8) = 0xffffffff;
  *(undefined4 *)(this + 0xbc) = 0xffffffff;
  *(undefined4 *)(this + 200) = 0xffffffff;
  *(undefined4 *)(this + 0xcc) = 0xffffffff;
  *(undefined **)(this + 8) = &DAT_02130090;
  *(undefined4 *)(this + 0xa0) = 0;
  *(undefined4 *)(this + 0xa4) = 0;
  *(undefined4 *)(this + 0xb0) = 0;
  *(undefined4 *)(this + 0xb4) = 0;
  *(undefined4 *)(this + 0xc0) = 0;
  *(undefined4 *)(this + 0xc4) = 0;
  *(undefined4 **)(this + 0xd0) = &QArrayData::shared_null;
  *(undefined4 **)(this + 0xd4) = &QArrayData::shared_null;
  *(undefined4 *)(this + 0xd8) = 0;
  QString::QString((QString *)(this + 0xdc),"");
  QWidget::setGeometry((QRect *)this);
  QCoreApplication::translate((char *)&local_34,"TrMenu",&DAT_0019b967,0);
  local_38 = local_34;
  local_34 = (RefCount *)&QArrayData::shared_null;
  if (*(QString **)(this + 0x98) != (QString *)0x0) {
    QLabel::setText(*(QString **)(this + 0x98));
  }
  QString::~QString((QString *)&local_38);
  QString::~QString((QString *)&local_34);
  QCoreApplication::translate((char *)&local_34,"TrMenu",&DAT_001a5f34,0);
  local_38 = local_34;
  local_34 = (RefCount *)&QArrayData::shared_null;
  if (*(QString **)(this + 0x9c) != (QString *)0x0) {
    QLabel::setText(*(QString **)(this + 0x9c));
  }
  QString::~QString((QString *)&local_38);
  QString::~QString((QString *)&local_34);
  QString::operator=((QString *)(this + 0xd0),&DAT_001a5e58);
  QString::operator=((QString *)(this + 0xd4),&DAT_001a5e62);
  QString::operator=((QString *)(this + 0xdc),&DAT_001a5f50);
  return this;
}
