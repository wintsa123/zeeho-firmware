// 功能：通过过程链接表转发对 QList::insert 的调用。
// 名称：insert
// 地址：0xa8ae0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void __thiscall
QList<DeviceListItemData*>::insert
          (QList<DeviceListItemData*> *this,int param_1,DeviceListItemData **param_2)

{
  insert(this,param_1,param_2);
  return;
}
