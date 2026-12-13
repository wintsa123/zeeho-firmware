// 功能：QPainter：绘制 Chord。
// 名称：drawChord
// 地址：0x41b8b570
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPainter::drawChord(QRectF const&, int, int) */

QRectF * __thiscall QPainter::drawChord(QPainter *this,QRectF *param_1,int param_2,int param_3)

{
  uint in_fpscr;
  double dVar1;
  undefined4 extraout_s2;
  undefined4 extraout_s3;
  double dVar2;
  QPainterPath aQStack_34 [4];
  undefined4 local_30 [2];
  undefined4 local_28;
  undefined4 local_24;

  if (*(int *)(*(int *)this + 0x58) != 0) {
    local_30[0] = QRectF::normalized();
    local_28 = extraout_s2;
    local_24 = extraout_s3;
    QPainterPath::QPainterPath(aQStack_34);
    dVar1 = (double)VectorSignedToFloat(param_2,(byte)(in_fpscr >> 0x16) & 3);
    QPainterPath::arcMoveTo(aQStack_34,(QRectF *)local_30,(float)(dVar1 * 0.0625));
    dVar2 = (double)VectorSignedToFloat(param_3,(byte)(in_fpscr >> 0x16) & 3);
    QPainterPath::arcTo(aQStack_34,(QRectF *)local_30,(float)(dVar1 * 0.0625),
                        (float)(dVar2 * 0.0625));
    QPainterPath::closeSubpath(aQStack_34);
    drawPath(this,aQStack_34);
    param_1 = (QRectF *)QPainterPath::~QPainterPath(aQStack_34);
  }
  return param_1;
}
