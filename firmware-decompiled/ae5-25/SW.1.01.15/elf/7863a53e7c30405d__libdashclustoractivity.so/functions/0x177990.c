// 功能：EasyConnectView：处理按键按下事件。
// 名称：keyPressEvent
// 地址：0x177990
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* EasyConnectView::keyPressEvent(QKeyEvent*) */

void __thiscall EasyConnectView::keyPressEvent(EasyConnectView *this,QKeyEvent *param_1)

{
  QDebug *pQVar1;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  local_24 = 1;
  uStack_20 = 0x76;
  local_1c = "dashclustorview/app_ipc/src/ipk/easyconnect/easyconnectview_1.cpp";
  local_18 = "virtual void EasyConnectView::keyPressEvent(QKeyEvent*)";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[EasyConnect]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"key press");
  QDebug::operator<<(pQVar1,*(int *)(param_1 + 0x18));
  QDebug::~QDebug(aQStack_28);
  return;
}
