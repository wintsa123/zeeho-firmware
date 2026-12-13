// 功能：功能未能确认；可见对 detach、QListData::remove 的调用。
// 名称：takeAt
// 地址：0x151018
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QList<DeviceListItemData*>::takeAt(int) */

undefined4 __thiscall
QList<DeviceListItemData*>::takeAt(QList<DeviceListItemData*> *this,int param_1)

{
  undefined4 uVar1;

  detach(this);
  uVar1 = *(undefined4 *)(*(int *)this + (*(int *)(*(int *)this + 8) + param_1) * 4 + 0x10);
  QListData::remove((int)this);
  return uVar1;
}
