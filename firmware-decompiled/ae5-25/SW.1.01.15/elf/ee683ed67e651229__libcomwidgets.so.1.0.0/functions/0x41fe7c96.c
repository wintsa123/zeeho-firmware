// 功能：SpDisLabel：处理重绘事件。
// 名称：paintEvent
// 地址：0x41fe7c96
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpDisLabel::paintEvent(QPaintEvent*) */

void SpDisLabel::paintEvent(QPaintEvent *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint in_fpscr;
  QPainter aQStack_44 [4];
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  uint local_30;
  uint local_2c;
  int local_28;
  int local_24;

  QPainter::QPainter(aQStack_44,(QPaintDevice *)(param_1 + 8));
  uVar7 = *(uint *)(param_1 + 0x18);
  if (uVar7 == 0) {
    iVar1 = *(int *)(param_1 + 0x14);
    local_28 = *(int *)(iVar1 + 0x18) - *(int *)(iVar1 + 0x10);
    local_24 = *(int *)(iVar1 + 0x1c) - *(int *)(iVar1 + 0x14);
    local_30 = (uint)(byte)param_1[0x80];
    if (local_30 == 0) {
      local_2c = local_30;
      QPainter::fillRect((QRect *)aQStack_44,(QColor *)&local_30);
    }
    else {
      local_30 = uVar7;
      local_2c = uVar7;
      QPainter::fillRect((QRect *)aQStack_44,(QColor *)&local_30);
    }
    QPainter::setPen((QColor *)aQStack_44);
    iVar1 = *(int *)(param_1 + 0x14);
    local_28 = *(int *)(iVar1 + 0x18) - *(int *)(iVar1 + 0x10);
    local_24 = *(int *)(iVar1 + 0x1c) - *(int *)(iVar1 + 0x14);
    local_30 = 0;
    local_2c = 0;
    QPainter::drawText((QRect *)aQStack_44,(int)&local_30,(QString *)0x84,(QRect *)(param_1 + 0x5c))
    ;
  }
  else if (uVar7 == 1) {
    iVar1 = QPixmap::isNull();
    if (iVar1 == 0) {
      iVar9 = *(int *)(*(int *)(param_1 + 0x14) + 0x10);
      iVar1 = *(int *)(*(int *)(param_1 + 0x14) + 0x18);
      iVar2 = QPixmap::width();
      iVar8 = *(int *)(*(int *)(param_1 + 0x14) + 0x14);
      iVar3 = *(int *)(*(int *)(param_1 + 0x14) + 0x1c);
      iVar4 = QPixmap::height();
      uVar5 = QPixmap::width();
      uVar6 = QPixmap::height();
      local_40 = 0;
      local_30 = VectorSignedToFloat((((iVar1 - iVar9) + 1) - iVar2) / 2,
                                     (byte)(in_fpscr >> 0x16) & 3);
      local_3c = 0;
      local_38 = 0;
      local_34 = 0;
      local_28 = VectorSignedToFloat(uVar5,(byte)(in_fpscr >> 0x16) & 3);
      local_2c = VectorSignedToFloat((((iVar3 - iVar8) + 1) - iVar4) / 2,
                                     (byte)(in_fpscr >> 0x16) & 3);
      local_24 = VectorSignedToFloat(uVar6,(byte)(in_fpscr >> 0x16) & 3);
      QPainter::drawPixmap((QRectF *)aQStack_44,(QPixmap *)&local_30,(QRectF *)(param_1 + 0x60));
    }
  }
  QPainter::end();
  QPainter::~QPainter(aQStack_44);
  return;
}
