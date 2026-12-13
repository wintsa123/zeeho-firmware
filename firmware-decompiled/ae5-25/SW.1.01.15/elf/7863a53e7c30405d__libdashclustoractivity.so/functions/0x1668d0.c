// 功能：功能未能确认；蓝牙设备搜索 slot_local_bt_name 中可见请求重绘。
// 名称：slot_local_bt_name
// 地址：0x1668d0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BtFindDevice::slot_local_bt_name(QString) */

void BtFindDevice::slot_local_bt_name(int param_1)

{
  QString::operator=((QString *)(param_1 + 0xd0),(QString *)(*(int *)(param_1 + 0xb0) + 0x3c));
  QWidget::update();
  return;
}
