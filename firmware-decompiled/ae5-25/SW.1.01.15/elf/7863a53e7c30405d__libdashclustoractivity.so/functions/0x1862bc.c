// 功能：调用 QMetaObject::activate 分发 Qt 信号。
// 名称：btnClicked
// 地址：0x1862bc
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DeviceListView::btnClicked(DeviceListItemData*) */

void __thiscall DeviceListView::btnClicked(DeviceListView *this,DeviceListItemData *param_1)

{
  DeviceListItemData *local_14;
  void *local_10;
  DeviceListItemData **local_c;

  local_c = &local_14;
  local_10 = (void *)0x0;
  local_14 = param_1;
  QMetaObject::activate((QObject *)this,(QMetaObject *)staticMetaObject,1,&local_10);
  return;
}
