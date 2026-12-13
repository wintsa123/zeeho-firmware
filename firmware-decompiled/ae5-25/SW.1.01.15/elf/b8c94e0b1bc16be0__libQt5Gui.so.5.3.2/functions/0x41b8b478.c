// 功能：QPainter：绘制 Pie。
// 名称：drawPie
// 地址：0x41b8b478
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPainter::drawPie(QRectF const&, int, int) */

void __thiscall QPainter::drawPie(QPainter *this,QRectF *param_1,int param_2,int param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int extraout_r1;
  int extraout_r1_00;
  uint in_fpscr;
  float extraout_s0;
  float extraout_s1;
  float extraout_s2;
  float extraout_s3;
  double dVar5;
  double dVar6;
  QPainterPath aQStack_54 [4];
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;

  if (*(int *)(*(int *)this + 0x58) != 0) {
    if (param_2 < 0x1681) {
      if ((param_2 < 0) &&
         (__aeabi_idivmod(param_2,0x1680), param_2 = extraout_r1_00, extraout_r1_00 != 0)) {
        param_2 = extraout_r1_00 + 0x1680;
      }
    }
    else {
      __aeabi_idivmod(param_2,0x1680);
      param_2 = extraout_r1;
    }
    QRectF::normalized();
    local_50 = extraout_s0;
    local_4c = extraout_s1;
    local_48 = extraout_s2;
    local_44 = extraout_s3;
    QPainterPath::QPainterPath(aQStack_54);
    fVar4 = local_44;
    fVar3 = local_48;
    fVar2 = local_4c;
    fVar1 = local_50;
    local_40 = local_50 + local_48 * 0.5;
    local_3c = local_4c + local_44 * 0.5;
    QPainterPath::moveTo((QPointF *)aQStack_54);
    dVar6 = (double)VectorSignedToFloat(param_3,(byte)(in_fpscr >> 0x16) & 3);
    local_40 = fVar1;
    dVar5 = (double)VectorSignedToFloat(param_2,(byte)(in_fpscr >> 0x16) & 3);
    local_3c = fVar2;
    local_38 = fVar3;
    local_34 = fVar4;
    QPainterPath::arcTo(aQStack_54,(QRectF *)&local_40,(float)(dVar5 * 0.0625),
                        (float)(dVar6 * 0.0625));
    QPainterPath::closeSubpath(aQStack_54);
    drawPath(this,aQStack_54);
    QPainterPath::~QPainterPath(aQStack_54);
  }
  return;
}
