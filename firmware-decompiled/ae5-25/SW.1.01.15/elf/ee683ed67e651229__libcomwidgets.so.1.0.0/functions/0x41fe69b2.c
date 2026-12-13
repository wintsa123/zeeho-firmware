// 功能：SpMaskBackground：处理重绘事件。
// 名称：paintEvent
// 地址：0x41fe69b2
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpMaskBackground::paintEvent(QPaintEvent*) */

void SpMaskBackground::paintEvent(QPaintEvent *param_1)

{
  int iVar1;
  uint in_fpscr;
  undefined4 uVar2;
  undefined4 uVar3;
  QPainter aQStack_24 [4];
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;

  QPainter::QPainter(aQStack_24,(QPaintDevice *)(param_1 + 8));
  QPainter::setRenderHint(aQStack_24,1);
  QPen::QPen((QPen *)&local_20,0);
  QPainter::setPen((QPen *)aQStack_24);
  QPen::~QPen((QPen *)&local_20);
  QBrush::QBrush((QBrush *)&local_20,param_1 + 0x18,1);
  QPainter::setBrush((QBrush *)aQStack_24);
  QBrush::~QBrush((QBrush *)&local_20);
  iVar1 = *(int *)(param_1 + 0x14);
  uVar2 = VectorSignedToFloat(*(undefined4 *)(param_1 + 0x2c),(byte)(in_fpscr >> 0x16) & 3);
  local_20 = 0;
  local_1c = 0;
  local_18 = VectorSignedToFloat((*(int *)(iVar1 + 0x18) - *(int *)(iVar1 + 0x10)) + 1,
                                 (byte)(in_fpscr >> 0x16) & 3);
  uVar3 = VectorSignedToFloat(*(undefined4 *)(param_1 + 0x30),(byte)(in_fpscr >> 0x16) & 3);
  local_14 = VectorSignedToFloat((*(int *)(iVar1 + 0x1c) - *(int *)(iVar1 + 0x14)) + 1,
                                 (byte)(in_fpscr >> 0x16) & 3);
  QPainter::drawRoundedRect(uVar2,uVar3,aQStack_24,(QPen *)&local_20,0);
  QPainter::end();
  QPainter::~QPainter(aQStack_24);
  return;
}
