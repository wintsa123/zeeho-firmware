// 功能：构造 SetupItem 对象。
// 名称：SetupItem
// 地址：0x64c68
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupItem::SetupItem(QString, SetupType) */

SetupItem * __thiscall SetupItem::SetupItem(SetupItem *this,QString *param_2,undefined4 param_3)

{
  *(undefined ***)this = &PTR__SetupItem_00186ee0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 **)(this + 0xc) = &QArrayData::shared_null;
  QString::operator=((QString *)(this + 0xc),param_2);
  *(undefined4 *)(this + 0x10) = param_3;
  return this;
}
