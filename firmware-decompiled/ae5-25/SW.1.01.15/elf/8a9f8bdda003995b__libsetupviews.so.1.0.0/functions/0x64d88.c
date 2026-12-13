// 功能：构造 SetupExtendItem 对象。
// 名称：SetupExtendItem
// 地址：0x64d88
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupExtendItem::SetupExtendItem(QString, QWidget* (*)(QWidget*, QRect)) */

SetupExtendItem * __thiscall
SetupExtendItem::SetupExtendItem(SetupExtendItem *this,undefined4 *param_2,undefined4 param_3)

{
  RefCount *local_1c;
  undefined4 uStack_18;

  local_1c = (RefCount *)*param_2;
  uStack_18 = param_3;
  QtPrivate::RefCount::ref(local_1c);
  SetupItem::SetupItem((SetupItem *)this,(QString *)&local_1c,7);
  QString::~QString((QString *)&local_1c);
  *(undefined4 *)(this + 0x14) = param_3;
  *(undefined ***)this = &PTR__SetupExtendItem_00186e44;
  return this;
}
