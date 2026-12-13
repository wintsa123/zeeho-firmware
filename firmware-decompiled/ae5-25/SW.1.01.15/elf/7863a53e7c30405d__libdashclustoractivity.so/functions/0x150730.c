// 功能：读取 QList 的尺寸。
// 名称：size
// 地址：0x150730
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QList<DeviceListItemData*>::size() const */

int __thiscall QList<DeviceListItemData*>::size(QList<DeviceListItemData*> *this)

{
  return *(int *)(*(int *)this + 0xc) - *(int *)(*(int *)this + 8);
}
