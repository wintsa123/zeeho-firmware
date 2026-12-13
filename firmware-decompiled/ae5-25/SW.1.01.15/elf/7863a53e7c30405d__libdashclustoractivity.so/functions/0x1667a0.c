// 功能：LoadAnima：处理重绘事件。
// 名称：paintEvent
// 地址：0x1667a0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* LoadAnima::paintEvent(QPaintEvent*) */

void LoadAnima::paintEvent(QPaintEvent *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint in_fpscr;
  float fVar5;
  QPainter aQStack_54 [4];
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;

  QPainter::QPainter(aQStack_54,(QPaintDevice *)(param_1 + 8));
  QPainter::setRenderHints(aQStack_54,4,1);
  QPainter::save();
  iVar1 = *(int *)(param_1 + 0x14);
  local_30 = VectorSignedToFloat((*(int *)(iVar1 + 0x18) - *(int *)(iVar1 + 0x10)) / 2,
                                 (byte)(in_fpscr >> 0x16) & 3);
  local_2c = VectorSignedToFloat((*(int *)(iVar1 + 0x1c) - *(int *)(iVar1 + 0x14)) / 2,
                                 (byte)(in_fpscr >> 0x16) & 3);
  QPainter::translate((QPointF *)aQStack_54);
  fVar5 = (float)VectorSignedToFloat(*(undefined4 *)(param_1 + 0x1c),(byte)(in_fpscr >> 0x16) & 3);
  QPainter::rotate(fVar5);
  iVar1 = *(int *)(param_1 + 0x14);
  local_30 = VectorSignedToFloat(-((*(int *)(iVar1 + 0x18) - *(int *)(iVar1 + 0x10)) / 2),
                                 (byte)(in_fpscr >> 0x16) & 3);
  local_2c = VectorSignedToFloat(-((*(int *)(iVar1 + 0x1c) - *(int *)(iVar1 + 0x14)) / 2),
                                 (byte)(in_fpscr >> 0x16) & 3);
  QPainter::translate((QPointF *)aQStack_54);
  iVar3 = *(int *)(param_1 + 0x14);
  iVar1 = *(int *)(iVar3 + 0x18);
  iVar2 = *(int *)(iVar3 + 0x10);
  iVar4 = *(int *)(iVar3 + 0x1c);
  iVar3 = *(int *)(iVar3 + 0x14);
  QPixmap::QPixmap((QPixmap *)&local_30,param_1 + 0x20,0);
  local_40 = 0;
  local_3c = 0;
  local_38 = VectorSignedToFloat((iVar1 - iVar2) + 1,(byte)(in_fpscr >> 0x16) & 3);
  local_50 = 0;
  local_4c = 0;
  local_48 = 0;
  local_44 = 0;
  local_34 = VectorSignedToFloat((iVar4 - iVar3) + 1,(byte)(in_fpscr >> 0x16) & 3);
  QPainter::drawPixmap((QRectF *)aQStack_54,(QPixmap *)&local_40,(QRectF *)&local_30);
  QPixmap::~QPixmap((QPixmap *)&local_30);
  QPainter::restore();
  QPainter::~QPainter(aQStack_54);
  return;
}
