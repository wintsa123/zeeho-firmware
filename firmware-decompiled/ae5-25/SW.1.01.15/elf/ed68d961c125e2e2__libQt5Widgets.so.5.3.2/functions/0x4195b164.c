// 功能：QGraphicsSimpleTextItem：设置 字体。
// 名称：setFont
// 地址：0x4195b164
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsSimpleTextItem::setFont(QFont const&) */

void __thiscall QGraphicsSimpleTextItem::setFont(QGraphicsSimpleTextItem *this,QFont *param_1)

{
  int iVar1;

  iVar1 = *(int *)(this + 4);
  QFont::operator=((QFont *)(iVar1 + 0xd4),param_1);
  FUN_4195b062(iVar1);
  return;
}
