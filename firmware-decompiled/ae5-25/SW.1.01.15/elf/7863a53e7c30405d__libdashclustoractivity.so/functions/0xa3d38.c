// 功能：通过过程链接表转发对 QList::takeAt 的调用。
// 名称：takeAt
// 地址：0xa3d38
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void __thiscall QList<DeviceListItemData*>::takeAt(QList<DeviceListItemData*> *this,int param_1)

{
  takeAt(this,param_1);
  return;
}
