// 功能：QGraphicsView：绘制 Foreground。
// 名称：drawForeground
// 地址：0x41978f44
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsView::drawForeground(QPainter*, QRectF const&) */

void __thiscall QGraphicsView::drawForeground(QGraphicsView *this,QPainter *param_1,QRectF *param_2)

{
  int *piVar1;
  int iVar2;

  iVar2 = *(int *)(this + 4);
  piVar1 = (int *)FUN_4186e0fe(iVar2 + 0x29c);
  if ((piVar1 == (int *)0x0) || (*(int *)(*(int *)(iVar2 + 0x2cc) + 4) != 0)) {
    QPainter::fillRect((QRectF *)param_1,(QBrush *)param_2);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x41978f6a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar1 + 0x78))(piVar1,param_1,param_2);
  return;
}
