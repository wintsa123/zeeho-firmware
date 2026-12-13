// 功能：EasyConnectWidget：处理重绘事件。
// 名称：paintEvent
// 地址：0x177154
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* EasyConnectWidget::paintEvent(QPaintEvent*) */

void EasyConnectWidget::paintEvent(QPaintEvent *param_1)

{
  int iVar1;
  QPainter aQStack_3c [4];
  undefined4 local_38;
  undefined4 uStack_34;
  int local_30;
  int iStack_2c;
  undefined1 auStack_28 [20];

  QPainter::QPainter(aQStack_3c,(QPaintDevice *)(param_1 + 8));
  QPainter::setCompositionMode(aQStack_3c,2);
  iVar1 = *(int *)(param_1 + 0x14);
  local_30 = *(int *)(iVar1 + 0x18) - *(int *)(iVar1 + 0x10);
  iStack_2c = *(int *)(iVar1 + 0x1c) - *(int *)(iVar1 + 0x14);
  local_38 = 0;
  uStack_34 = 0;
  QColor::setRgb((int)auStack_28,0xff,0xff,0xff);
  QPainter::fillRect((QRect *)aQStack_3c,(QColor *)&local_38);
  QWidget::paintEvent(param_1);
  QPainter::~QPainter(aQStack_3c);
  return;
}
