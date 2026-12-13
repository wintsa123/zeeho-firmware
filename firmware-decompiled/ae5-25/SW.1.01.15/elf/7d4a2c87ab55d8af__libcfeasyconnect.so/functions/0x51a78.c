// 功能：析构 ecConnectView 对象。
// 名称：~ecConnectView
// 地址：0x51a78
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* ecConnectView::~ecConnectView() */

ecConnectView * __thiscall ecConnectView::~ecConnectView(ecConnectView *this)

{
  QDebug *pQVar1;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  *(undefined ***)(this + 8) = &PTR__ecConnectView_000cd3c4;
  local_24 = 1;
  uStack_20 = 0x177;
  *(undefined ***)this = &PTR_metaObject_000cd2f0;
  local_1c = "clusterview/cluster/easyconnect/easyconnectview_cf.cpp";
  local_18 = "virtual ecConnectView::~ecConnectView()";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[easyconnectview_cf]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"~ecConnectView");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x177);
  QDebug::operator<<(pQVar1,"run");
  QDebug::~QDebug(aQStack_28);
  EasyConnectNoticeView::~EasyConnectNoticeView((EasyConnectNoticeView *)this);
  return this;
}
