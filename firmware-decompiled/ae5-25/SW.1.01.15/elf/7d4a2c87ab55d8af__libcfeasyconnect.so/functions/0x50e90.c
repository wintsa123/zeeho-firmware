// 功能：EasyConnectWidget：处理重绘事件。
// 名称：paintEvent
// 地址：0x50e90
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* EasyConnectWidget::paintEvent(QPaintEvent*) */

void EasyConnectWidget::paintEvent(QPaintEvent *param_1)

{
  QDebug *pQVar1;
  int iVar2;
  QPainter aQStack_40 [4];
  undefined4 local_3c;
  undefined4 uStack_38;
  int local_34;
  int iStack_30;
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  QPainter::QPainter(aQStack_40,(QPaintDevice *)(param_1 + 8));
  local_2c = 1;
  uStack_28 = 0x8e;
  local_24 = "clusterview/cluster/easyconnect/easyconnectview_cf.cpp";
  local_20 = "virtual void EasyConnectWidget::paintEvent(QPaintEvent*)";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_3c,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[easyconnectview_cf]");
  QDebug::operator<<(pQVar1,"EasyConnectWidget::paintEvent=========");
  QDebug::~QDebug((QDebug *)&local_3c);
  QPainter::setCompositionMode(aQStack_40,2);
  iVar2 = *(int *)(param_1 + 0x14);
  local_34 = *(int *)(iVar2 + 0x18) - *(int *)(iVar2 + 0x10);
  iStack_30 = *(int *)(iVar2 + 0x1c) - *(int *)(iVar2 + 0x14);
  local_3c = 0;
  uStack_38 = 0;
  QColor::setRgb((int)&local_2c,0xff,0xff,0xff);
  QPainter::fillRect((QRect *)aQStack_40,(QColor *)&local_3c);
  QWidget::paintEvent(param_1);
  QPainter::~QPainter(aQStack_40);
  return;
}
