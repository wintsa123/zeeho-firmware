// 功能：构造 SetupChangeItem 对象。
// 名称：SetupChangeItem
// 地址：0x64d44
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupChangeItem::SetupChangeItem(QString) */

SetupChangeItem * __thiscall
SetupChangeItem::SetupChangeItem(SetupChangeItem *this,undefined4 *param_2)

{
  RefCount *local_14;

  local_14 = (RefCount *)*param_2;
  QtPrivate::RefCount::ref(local_14);
  SetupItem::SetupItem((SetupItem *)this,(QString *)&local_14,10);
  QString::~QString((QString *)&local_14);
  *(undefined ***)this = &PTR__SetupChangeItem_00186ec4;
  return this;
}
