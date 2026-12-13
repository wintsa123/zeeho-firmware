// 功能：功能未能确认；蓝牙电话 slot_local_bt_name 中可见请求重绘。
// 名称：slot_local_bt_name
// 地址：0x1503c0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BtPhone::slot_local_bt_name(QString) */

void __thiscall BtPhone::slot_local_bt_name(BtPhone *this,QString *param_2)

{
  QString::operator=((QString *)(this + 0xe0),param_2);
  QWidget::update();
  return;
}
