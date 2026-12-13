// 功能：析构 SetupItem 对象。
// 名称：~SetupItem
// 地址：0x64dd0
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupItem::~SetupItem() */

SetupItem * __thiscall SetupItem::~SetupItem(SetupItem *this)

{
  *(undefined ***)this = &PTR__SetupItem_00186ee0;
  QString::~QString((QString *)(this + 0xc));
  if (*(int *)(this + 8) != 0) {
    FUN_00064b9e();
  }
  return this;
}
