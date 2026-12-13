// 功能：析构 ecLockView 对象。
// 名称：~ecLockView
// 地址：0x51ffc
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* ecLockView::~ecLockView() */

ecLockView * __thiscall ecLockView::~ecLockView(ecLockView *this)

{
  QDebug *pQVar1;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  *(undefined ***)(this + 8) = &PTR__ecLockView_000cd0d0;
  local_24 = 1;
  uStack_20 = 0x1e6;
  *(undefined ***)this = &PTR_metaObject_000ccffc;
  local_1c = "clusterview/cluster/easyconnect/easyconnectview_cf.cpp";
  local_18 = "virtual ecLockView::~ecLockView()";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[easyconnectview_cf]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"~ecLockView");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x1e6);
  QDebug::operator<<(pQVar1,"run");
  QDebug::~QDebug(aQStack_28);
  EasyConnectNoticeView::~EasyConnectNoticeView((EasyConnectNoticeView *)this);
  return this;
}
