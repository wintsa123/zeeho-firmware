// 功能：功能未能确认。
// 名称：rubberBandRect
// 地址：0x419776fc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsView::rubberBandRect() const */

void QGraphicsView::rubberBandRect(void)

{
  undefined4 *in_r0;
  int in_r1;
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;

  iVar3 = *(int *)(in_r1 + 4);
  if (((*(int *)(iVar3 + 400) == 2) && ((int)((uint)*(byte *)(iVar3 + 0x194) << 0x1f) < 0)) &&
     (*(char *)(iVar3 + 0x2b4) != '\0')) {
    uVar1 = *(undefined4 *)(iVar3 + 0x2a8);
    uVar2 = *(undefined4 *)(iVar3 + 0x2ac);
    uVar4 = *(undefined4 *)(iVar3 + 0x2b0);
    *in_r0 = *(undefined4 *)(iVar3 + 0x2a4);
    in_r0[1] = uVar1;
    in_r0[2] = uVar2;
    in_r0[3] = uVar4;
  }
  else {
    *in_r0 = 0;
    in_r0[1] = 0;
    in_r0[2] = 0xffffffff;
    in_r0[3] = 0xffffffff;
  }
  return;
}
