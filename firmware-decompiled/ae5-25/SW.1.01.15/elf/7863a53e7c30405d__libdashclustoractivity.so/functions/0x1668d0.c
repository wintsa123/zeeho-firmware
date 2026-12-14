// 功能：同步本机蓝牙名：把 Api_BtPhone 对象 +0x3c 处的 QString 复制到本对象 +0xd0 并刷新界面。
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
