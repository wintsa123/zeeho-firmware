// 功能：构造 Connection 对象。
// 名称：Connection
// 地址：0x14f030
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* Connection::Connection(QRect, QString, QWidget*) */

Connection * __thiscall
Connection::Connection
          (Connection *this,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5,undefined4 *param_6,undefined4 param_7)

{
  RefCount *local_2c [2];

  local_2c[0] = (RefCount *)*param_6;
  QtPrivate::RefCount::ref(local_2c[0]);
  BaseDeviceWidget::BaseDeviceWidget
            ((BaseDeviceWidget *)this,param_2,param_3,param_4,param_5,(QString *)local_2c,param_7);
  QString::~QString((QString *)local_2c);
  *(undefined ***)this = &PTR_metaObject_0212e424;
  *(undefined **)(this + 8) = &DAT_0212e568;
  *(undefined4 *)(this + 0xa0) = 0;
  *(undefined4 *)(this + 0xa4) = 0;
  *(undefined4 *)(this + 0xa8) = 0;
  *(undefined4 *)(this + 0xac) = 0;
  *(undefined4 *)(this + 0xb0) = 0;
  *(undefined4 *)(this + 0xb4) = 0;
  QWidget::setGeometry((QRect *)this);
  return this;
}
