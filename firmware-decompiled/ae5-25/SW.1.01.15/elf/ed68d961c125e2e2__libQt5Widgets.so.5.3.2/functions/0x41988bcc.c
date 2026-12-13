// 功能：功能未能确认；可见对 QGraphicsLayout::invalidate 的调用。
// 名称：invalidate
// 地址：0x41988bcc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsAnchorLayout::invalidate() */

void __thiscall QGraphicsAnchorLayout::invalidate(QGraphicsAnchorLayout *this)

{
  int iVar1;

  iVar1 = *(int *)(this + 4);
  QGraphicsLayout::invalidate((QGraphicsLayout *)this);
  *(byte *)(iVar1 + 0x116) = *(byte *)(iVar1 + 0x116) & 0xfc | 3;
  return;
}
