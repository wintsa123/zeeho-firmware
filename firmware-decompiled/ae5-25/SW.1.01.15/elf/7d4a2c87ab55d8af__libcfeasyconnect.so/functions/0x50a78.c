// 功能：EasyConnectView：处理按键按下事件。
// 名称：keyPressEvent
// 地址：0x50a78
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* EasyConnectView::keyPressEvent(QKeyEvent*) */

void EasyConnectView::keyPressEvent(QKeyEvent *param_1)

{
  QDebug *pQVar1;
  QDebug aQStack_20 [4];
  undefined4 local_1c;
  undefined4 uStack_18;
  char *local_14;
  char *local_10;
  char *local_c;

  local_1c = 1;
  uStack_18 = 0x58;
  local_14 = "clusterview/cluster/easyconnect/easyconnectview_cf.cpp";
  local_10 = "virtual void EasyConnectView::keyPressEvent(QKeyEvent*)";
  local_c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_20,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[easyconnectview_cf]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"keyPressEvent");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x58);
  QDebug::operator<<(pQVar1,"run");
  QDebug::~QDebug(aQStack_20);
  return;
}
