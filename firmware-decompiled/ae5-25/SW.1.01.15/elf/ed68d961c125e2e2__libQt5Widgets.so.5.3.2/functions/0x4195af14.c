// 功能：功能未能确认；可见对 QWidgetTextControl::palette、QPalette::brush 的调用。
// 名称：defaultTextColor
// 地址：0x4195af14
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsTextItem::defaultTextColor() const */

void QGraphicsTextItem::defaultTextColor(void)

{
  undefined4 *in_r0;
  int *piVar1;
  int in_r1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  QPalette aQStack_18 [12];

  FUN_4195ad94(*(undefined4 *)(in_r1 + 0x10));
  QWidgetTextControl::palette();
  piVar1 = (int *)QPalette::brush(aQStack_18,4,6);
  iVar3 = *piVar1;
  *in_r0 = *(undefined4 *)(iVar3 + 8);
  uVar2 = *(undefined4 *)(iVar3 + 0x10);
  uVar4 = *(undefined4 *)(iVar3 + 0x14);
  in_r0[1] = *(undefined4 *)(iVar3 + 0xc);
  in_r0[2] = uVar2;
  *(short *)(in_r0 + 3) = (short)uVar4;
  QPalette::~QPalette(aQStack_18);
  return;
}
