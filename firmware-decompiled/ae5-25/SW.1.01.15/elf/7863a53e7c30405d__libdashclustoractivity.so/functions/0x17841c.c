// 功能：EasyConnectWidget::jumpToAbout：输出跳转日志后调用 refreshEasyConnectView(this,2) 切换到关于页。
// 名称：jumpToAbout
// 地址：0x17841c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* EasyConnectWidget::jumpToAbout() */

void __thiscall EasyConnectWidget::jumpToAbout(EasyConnectWidget *this)

{
  QDebug *pQVar1;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  local_24 = 1;
  uStack_20 = 0x106;
  local_1c = "dashclustorview/app_ipc/src/ipk/easyconnect/easyconnectview_1.cpp";
  local_18 = "void EasyConnectWidget::jumpToAbout()";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[EasyConnect]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"jumpToAbout");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x106);
  QDebug::operator<<(pQVar1,"run");
  QDebug::~QDebug(aQStack_28);
  refreshEasyConnectView(this,2);
  return;
}
