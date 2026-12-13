// 功能：QPainter：绘制 Polygon。
// 名称：drawPolygon
// 地址：0x41b8c2c8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPainter::drawPolygon(QPointF const*, int, Qt::FillRule) */

void __thiscall
QPainter::drawPolygon(QPainter *this,QPointF *param_1,int param_2,undefined4 param_4)

{
  int iVar1;
  QPointF *pQVar2;
  QPointF *pQVar3;
  QPointF *pQStack_24;
  int iStack_20;

  iVar1 = *(int *)this;
  if ((*(int *)(iVar1 + 0x58) != 0) && (1 < param_2)) {
    pQStack_24 = param_1;
    iStack_20 = param_2;
    if (*(int **)(iVar1 + 0x60) == (int *)0x0) {
      FUN_41b88ca8(iVar1,*(undefined4 *)(iVar1 + 8),param_2,param_4,this);
      if (*(int *)(*(int *)(iVar1 + 8) + 0xfc) == 0) {
        (**(code **)(**(int **)(iVar1 + 0x58) + 0x38))
                  (*(int **)(iVar1 + 0x58),param_1,param_2,param_4);
      }
      else {
        QPainterPath::QPainterPath((QPainterPath *)&pQStack_24,param_1);
        pQVar2 = param_1 + 8;
        do {
          pQVar3 = pQVar2 + 8;
          QPainterPath::lineTo((QPainterPath *)&pQStack_24,pQVar2);
          pQVar2 = pQVar3;
        } while (pQVar3 != param_1 + param_2 * 8);
        QPainterPath::closeSubpath((QPainterPath *)&pQStack_24);
        QPainterPath::setFillRule((QPainterPath *)&pQStack_24,param_4);
        FUN_41b8aef0(iVar1,(QPainterPath *)&pQStack_24,3);
        QPainterPath::~QPainterPath((QPainterPath *)&pQStack_24);
      }
    }
    else {
      (**(code **)(**(int **)(iVar1 + 0x60) + 0x38))();
    }
  }
  return;
}
