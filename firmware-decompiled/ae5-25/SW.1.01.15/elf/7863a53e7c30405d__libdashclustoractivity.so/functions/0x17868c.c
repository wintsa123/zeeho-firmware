// 功能：EasyConnectWidget::returnToFailed：输出返回日志后调用 refreshEasyConnectView(this,1) 切换到失败页。
// 名称：returnToFailed
// 地址：0x17868c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* EasyConnectWidget::returnToFailed() */

void __thiscall EasyConnectWidget::returnToFailed(EasyConnectWidget *this)

{
  QDebug *pQVar1;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  local_24 = 1;
  uStack_20 = 0x120;
  local_1c = "dashclustorview/app_ipc/src/ipk/easyconnect/easyconnectview_1.cpp";
  local_18 = "void EasyConnectWidget::returnToFailed()";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[EasyConnect]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"returnToFailed");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x120);
  QDebug::operator<<(pQVar1,"run");
  QDebug::~QDebug(aQStack_28);
  refreshEasyConnectView(this,1);
  return;
}
