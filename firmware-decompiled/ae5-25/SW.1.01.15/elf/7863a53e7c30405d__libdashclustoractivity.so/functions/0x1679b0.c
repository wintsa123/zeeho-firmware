// 功能：构造 BtFindDevice 对象。
// 名称：BtFindDevice
// 地址：0x1679b0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BtFindDevice::BtFindDevice(QRect, QString, QWidget*) */

BtFindDevice * __thiscall
BtFindDevice::BtFindDevice
          (BtFindDevice *this,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5,undefined4 *param_6,undefined4 param_7)

{
  RefCount *local_30;
  RefCount *local_2c [2];

  local_2c[0] = (RefCount *)*param_6;
  QtPrivate::RefCount::ref(local_2c[0]);
  BaseDeviceWidget::BaseDeviceWidget
            ((BaseDeviceWidget *)this,param_2,param_3,param_4,param_5,(QString *)local_2c,param_7);
  QString::~QString((QString *)local_2c);
  *(undefined ***)this = &PTR_metaObject_0212fdbc;
  *(undefined **)(this + 8) = &DAT_0212ff00;
  *(undefined4 *)(this + 0xb0) = 0;
  *(undefined4 *)(this + 0xa0) = 0;
  *(undefined4 *)(this + 0xa4) = 0;
  *(undefined4 *)(this + 0xa8) = 0;
  *(undefined4 *)(this + 0xac) = 0;
  this[0xcc] = (BtFindDevice)0x0;
  *(undefined4 **)(this + 0xb4) = &QListData::shared_null;
  *(undefined4 **)(this + 0xb8) = &QListData::shared_null;
  *(undefined4 *)(this + 0xd8) = 0;
  *(undefined4 *)(this + 0xdc) = 0;
  *(undefined4 *)(this + 0xe0) = 0;
  *(undefined4 **)(this + 0xd0) = &QArrayData::shared_null;
  *(undefined4 *)(this + 0xd4) = 0;
  QWidget::setGeometry((QRect *)this);
  QCoreApplication::translate((char *)local_2c,"TrMenu",&DAT_00189d9d,0);
  local_30 = local_2c[0];
  local_2c[0] = (RefCount *)&QArrayData::shared_null;
  if (*(QString **)(this + 0x9c) != (QString *)0x0) {
    QLabel::setText(*(QString **)(this + 0x9c));
  }
  QString::~QString((QString *)&local_30);
  QString::~QString((QString *)local_2c);
  return this;
}
