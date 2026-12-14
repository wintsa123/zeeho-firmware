// 功能：本地蓝牙名称槽：把收到的名称保存到 this+0xe0 并触发界面刷新。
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
