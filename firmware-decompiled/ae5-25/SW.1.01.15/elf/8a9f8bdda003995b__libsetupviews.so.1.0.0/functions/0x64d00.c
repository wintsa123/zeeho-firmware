// 功能：构造 SetupOnoffItem 对象。
// 名称：SetupOnoffItem
// 地址：0x64d00
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupOnoffItem::SetupOnoffItem(QString) */

SetupOnoffItem * __thiscall SetupOnoffItem::SetupOnoffItem(SetupOnoffItem *this,undefined4 *param_2)

{
  RefCount *local_14;

  local_14 = (RefCount *)*param_2;
  QtPrivate::RefCount::ref(local_14);
  SetupItem::SetupItem((SetupItem *)this,(QString *)&local_14,5);
  QString::~QString((QString *)&local_14);
  *(undefined ***)this = &PTR__SetupOnoffItem_00186ea8;
  return this;
}
