// 功能：析构 ecConnectingView 对象。
// 名称：~ecConnectingView
// 地址：0x5265c
// 组件：libcfeasyconnect.so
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

  *(undefined ***)(this + 8) = &PTR__ecConnectingView_000cd9ac;
  local_24 = 1;
  uStack_20 = 0x1fb;
  *(undefined ***)this = &PTR_metaObject_000cd8d8;
  local_1c = "clusterview/cluster/easyconnect/easyconnectview_cf.cpp";
  local_18 = "virtual ecConnectingView::~ecConnectingView()";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[easyconnectview_cf]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"~ecConnectingView");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x1fb);
  QDebug::operator<<(pQVar1,"run");
  QDebug::~QDebug(aQStack_28);
  QTimer::~QTimer((QTimer *)(this + 0x1c));
  EasyConnectNoticeView::~EasyConnectNoticeView((EasyConnectNoticeView *)this);
  return this;
}
