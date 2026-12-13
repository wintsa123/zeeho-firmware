// 功能：QGraphicsItem：设置 Flag。
// 名称：setFlag
// 地址：0x4195bb62
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItem::setFlag(QGraphicsItem::GraphicsItemFlag, bool) */

void __thiscall QGraphicsItem::setFlag(QGraphicsItem *this,uint param_2,int param_3)

{
  uint uVar1;

  uVar1 = *(uint *)(*(int *)(this + 4) + 0xa8) & 0x7ffff;
  if (param_3 == 0) {
    param_2 = uVar1 & ~param_2;
  }
  else {
    param_2 = param_2 | uVar1;
  }
  setFlags(this,param_2);
  return;
}
