// 功能：ChargeWidget：设置 DrawText。
// 名称：setDrawText
// 地址：0xe0e74
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* ChargeWidget::setDrawText(QPainter*, QString, int, int, int) */

void __thiscall
ChargeWidget::setDrawText
          (ChargeWidget *this,QFont *param_1,QRectF *param_3,undefined4 param_4,int param_5,
          undefined4 param_6)

{
  undefined4 uVar1;
  uint in_fpscr;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uStack_1c;

  uStack_1c = param_4;
  QFont::setPixelSize((int)(this + 0x34));
  QFontMetrics::QFontMetrics((QFontMetrics *)&uStack_1c,(QFont *)(this + 0x34));
  QPainter::setFont(param_1);
  uVar1 = QFontMetrics::width((QString *)&uStack_1c,(int)param_3);
  *(undefined4 *)(this + 0x90) = uVar1;
  uVar1 = QFontMetrics::height();
  *(undefined4 *)(this + 0x94) = uVar1;
  uVar2 = VectorSignedToFloat(param_5,(byte)(in_fpscr >> 0x16) & 3);
  uVar3 = VectorSignedToFloat(*(undefined4 *)(this + 0x90),(byte)(in_fpscr >> 0x16) & 3);
  *(undefined4 *)(this + 0x98) = uVar2;
  *(undefined4 *)(this + 0xa0) = uVar3;
  uVar2 = VectorSignedToFloat(param_6,(byte)(in_fpscr >> 0x16) & 3);
  uVar1 = VectorSignedToFloat(uVar1,(byte)(in_fpscr >> 0x16) & 3);
  *(undefined4 *)(this + 0x9c) = uVar2;
  *(undefined4 *)(this + 0xa4) = uVar1;
  QPainter::drawText((QRectF *)param_1,(int)(this + 0x98),(QString *)0x84,param_3);
  *(int *)(this + 0x8c) = *(int *)(this + 0x90) + param_5;
  QFontMetrics::~QFontMetrics((QFontMetrics *)&uStack_1c);
  return;
}
