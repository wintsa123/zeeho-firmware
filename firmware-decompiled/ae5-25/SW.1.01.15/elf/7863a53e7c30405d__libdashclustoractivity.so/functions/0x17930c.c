// 功能：析构 ecConnectingView 对象。
// 名称：~ecConnectingView
// 地址：0x17930c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* ecConnectingView::~ecConnectingView() */

ecConnectingView * __thiscall ecConnectingView::~ecConnectingView(ecConnectingView *this)

{
  QDebug *pQVar1;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  *(undefined **)(this + 8) = &DAT_02131a8c;
  local_24 = 1;
  uStack_20 = 0x214;
  *(undefined ***)this = &PTR_metaObject_021319b8;
  local_1c = "dashclustorview/app_ipc/src/ipk/easyconnect/easyconnectview_1.cpp";
  local_18 = "virtual ecConnectingView::~ecConnectingView()";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[EasyConnect]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"~ecConnectingView");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x214);
  QDebug::operator<<(pQVar1,"run");
  QDebug::~QDebug(aQStack_28);
  QTimer::~QTimer((QTimer *)(this + 0x1c));
  EasyConnectNoticeView::~EasyConnectNoticeView((EasyConnectNoticeView *)this);
  return this;
}
