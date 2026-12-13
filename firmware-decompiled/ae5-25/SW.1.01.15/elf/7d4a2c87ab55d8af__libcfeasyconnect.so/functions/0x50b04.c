// 功能：功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。
// 名称：keyReleaseEvent
// 地址：0x50b04
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* EasyConnectView::keyReleaseEvent(QKeyEvent*) */

void EasyConnectView::keyReleaseEvent(QKeyEvent *param_1)

{
  QDebug *pQVar1;
  QDebug aQStack_20 [4];
  undefined4 local_1c;
  undefined4 uStack_18;
  char *local_14;
  char *local_10;
  char *local_c;

  local_1c = 1;
  uStack_18 = 0x5e;
  local_14 = "clusterview/cluster/easyconnect/easyconnectview_cf.cpp";
  local_10 = "virtual void EasyConnectView::keyReleaseEvent(QKeyEvent*)";
  local_c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_20,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[easyconnectview_cf]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"keyReleaseEvent");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x5e);
  QDebug::operator<<(pQVar1,"run");
  QDebug::~QDebug(aQStack_20);
  return;
}
