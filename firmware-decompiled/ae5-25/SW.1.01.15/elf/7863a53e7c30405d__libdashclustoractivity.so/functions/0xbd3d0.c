// 功能：功能未能确认；可见对 QGraphicsItem::setVisible、SUB41 的调用。
// 名称：toolbarItemHide
// 地址：0xbd3d0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DashTheme01::toolbarItemHide() */

void __thiscall DashTheme01::toolbarItemHide(DashTheme01 *this)

{
  QGraphicsItem::setVisible(SUB41(*(undefined4 *)(this + 0x680),0));
  QGraphicsItem::setVisible(SUB41(*(undefined4 *)(this + 0x678),0));
  QGraphicsItem::setVisible((bool)((char)*(undefined4 *)(this + 0x690) + '\b'));
  QGraphicsItem::setVisible((bool)((char)*(undefined4 *)(this + 0x698) + '\b'));
  QGraphicsItem::setVisible((bool)((char)*(undefined4 *)(this + 0x6a0) + '\b'));
  QGraphicsItem::setVisible(SUB41(*(undefined4 *)(this + 0x6a8),0));
  QGraphicsItem::setVisible((bool)((char)*(undefined4 *)(this + 0x6b0) + '\b'));
  QGraphicsItem::setVisible((bool)((char)*(undefined4 *)(this + 0x6b8) + '\b'));
  QGraphicsItem::setVisible(SUB41(*(undefined4 *)(this + 0x6c0),0));
  QGraphicsItem::setVisible((bool)((char)*(undefined4 *)(this + 0x6c8) + '\b'));
  platformtheme::OPTIONobj_showInit((platformtheme *)this,0,false);
  platformtheme::OPTIONobj_showInit((platformtheme *)this,1,false);
  platformtheme::OPTIONobj_showInit((platformtheme *)this,2,false);
  return;
}
