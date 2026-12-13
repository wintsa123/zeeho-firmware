// 功能：QPainter：绘制 Points。
// 名称：drawPoints
// 地址：0x41b8bd08
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPainter::drawPoints(QPoint const*, int) */

void __thiscall QPainter::drawPoints(QPainter *this,QPoint *param_1,int param_2)

{
  int *piVar1;
  code *pcVar2;
  int iVar3;
  QPoint *pQVar4;
  QPoint *pQVar5;
  int iVar6;
  uint in_fpscr;
  double dVar7;
  QPen aQStack_4c [4];
  QPainterPath aQStack_48 [4];
  float local_44;
  float local_40;
  char *local_3c;
  char *local_38;
  char *local_34;

  iVar6 = *(int *)this;
  if (*(int *)(iVar6 + 0x58) == 0) {
    local_44 = 1.4013e-45;
    local_40 = 5.21844e-42;
    local_3c = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/gui/painting/qpainter.cpp";
    local_38 = "void QPainter::drawPoints(const QPoint*, int)";
    local_34 = "default";
    QMessageLogger::warning((char *)&local_44,"QPainter::drawPoints: Painter not active");
  }
  else if (0 < param_2) {
    piVar1 = *(int **)(iVar6 + 0x60);
    if (piVar1 == (int *)0x0) {
      FUN_41b88ca8(iVar6,*(undefined4 *)(iVar6 + 8));
      iVar3 = *(int *)(*(int *)(iVar6 + 8) + 0xfc);
      if (iVar3 != 0) {
        if ((iVar3 == 1) &&
           (iVar3 = QTransform::type((QTransform *)(*(int *)(iVar6 + 8) + 0x6c)), iVar3 == 1)) {
          pQVar5 = param_1;
          do {
            pQVar4 = pQVar5 + 8;
            local_44 = (float)VectorSignedToFloat(*(undefined4 *)pQVar5,(byte)(in_fpscr >> 0x16) & 3
                                                 );
            local_44 = local_44 + *(float *)(*(int *)(iVar6 + 8) + 0x7c);
            local_40 = (float)VectorSignedToFloat(*(undefined4 *)(pQVar5 + 4),
                                                  (byte)(in_fpscr >> 0x16) & 3);
            local_40 = local_40 + *(float *)(*(int *)(iVar6 + 8) + 0x80);
            (**(code **)(**(int **)(iVar6 + 0x58) + 0x30))
                      (*(int **)(iVar6 + 0x58),(QPointF *)&local_44,1);
            pQVar5 = pQVar4;
          } while (param_1 + param_2 * 8 != pQVar4);
          return;
        }
        QPen::QPen(aQStack_4c,(QPen *)(*(int *)(iVar6 + 8) + 0x20));
        iVar3 = QPen::capStyle(aQStack_4c);
        if (iVar3 == 0) {
          save(this);
          QPen::setCapStyle(aQStack_4c,0x10);
          setPen(this,aQStack_4c);
        }
        QPainterPath::QPainterPath(aQStack_48);
        pQVar5 = param_1;
        do {
          pQVar4 = pQVar5 + 8;
          local_44 = (float)VectorSignedToFloat(*(undefined4 *)pQVar5,(byte)(in_fpscr >> 0x16) & 3);
          local_40 = (float)VectorSignedToFloat(*(undefined4 *)(pQVar5 + 4),
                                                (byte)(in_fpscr >> 0x16) & 3);
          QPainterPath::moveTo((QPointF *)aQStack_48);
          dVar7 = (double)VectorSignedToFloat(*(undefined4 *)pQVar5,(byte)(in_fpscr >> 0x16) & 3);
          local_40 = (float)VectorSignedToFloat(*(undefined4 *)(pQVar5 + 4),
                                                (byte)(in_fpscr >> 0x16) & 3);
          local_44 = (float)(dVar7 + 0.0001);
          QPainterPath::lineTo(aQStack_48,(QPointF *)&local_44);
          pQVar5 = pQVar4;
        } while (param_1 + param_2 * 8 != pQVar4);
        FUN_41b8aef0(iVar6,aQStack_48,1);
        if (iVar3 == 0) {
          restore(this);
        }
        QPainterPath::~QPainterPath(aQStack_48);
        QPen::~QPen(aQStack_4c);
        return;
      }
      piVar1 = *(int **)(iVar6 + 0x58);
      pcVar2 = *(code **)(*piVar1 + 0x34);
    }
    else {
      pcVar2 = *(code **)(*piVar1 + 0x34);
    }
    (*pcVar2)(piVar1,param_1,param_2);
  }
  return;
}
