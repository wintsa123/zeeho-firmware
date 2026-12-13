// 功能：QPainter：绘制 ConvexPolygon。
// 名称：drawConvexPolygon
// 地址：0x41b8c3e8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPainter::drawConvexPolygon(QPoint const*, int) */

void __thiscall QPainter::drawConvexPolygon(QPainter *this,QPoint *param_1,int param_2)

{
  int iVar1;
  QPoint *pQVar2;
  QPainterPath aQStack_2c [4];
  QPointF aQStack_28 [12];

  iVar1 = *(int *)this;
  if ((*(int *)(iVar1 + 0x58) != 0) && (1 < param_2)) {
    if (*(int **)(iVar1 + 0x60) == (int *)0x0) {
      FUN_41b88ca8(iVar1,*(undefined4 *)(iVar1 + 8));
      if (*(int *)(*(int *)(iVar1 + 8) + 0xfc) == 0) {
        (**(code **)(**(int **)(iVar1 + 0x58) + 0x3c))(*(int **)(iVar1 + 0x58),param_1,param_2,2);
      }
      else {
        pQVar2 = param_1 + 8;
        FUN_41ae3544(aQStack_28,param_1);
        QPainterPath::QPainterPath(aQStack_2c,aQStack_28);
        do {
          FUN_41ae3544(aQStack_28,pQVar2);
          pQVar2 = pQVar2 + 8;
          QPainterPath::lineTo(aQStack_2c,aQStack_28);
        } while (pQVar2 != param_1 + param_2 * 8);
        QPainterPath::closeSubpath(aQStack_2c);
        QPainterPath::setFillRule(aQStack_2c,1);
        FUN_41b8aef0(iVar1,aQStack_2c,3);
        QPainterPath::~QPainterPath(aQStack_2c);
      }
    }
    else {
      (**(code **)(**(int **)(iVar1 + 0x60) + 0x3c))();
    }
  }
  return;
}
