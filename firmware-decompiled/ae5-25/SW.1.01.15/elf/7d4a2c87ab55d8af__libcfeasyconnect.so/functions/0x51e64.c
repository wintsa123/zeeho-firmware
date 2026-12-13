// 功能：析构 ecDownloadNotifyView 对象。
// 名称：~ecDownloadNotifyView
// 地址：0x51e64
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* ecDownloadNotifyView::~ecDownloadNotifyView() */

ecDownloadNotifyView * __thiscall
ecDownloadNotifyView::~ecDownloadNotifyView(ecDownloadNotifyView *this)

{
  QDebug *pQVar1;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  *(undefined ***)(this + 8) = &PTR__ecDownloadNotifyView_000cdd98;
  local_24 = 1;
  uStack_20 = 0x1ce;
  *(undefined ***)this = &PTR_metaObject_000cdcc4;
  local_1c = "clusterview/cluster/easyconnect/easyconnectview_cf.cpp";
  local_18 = "virtual ecDownloadNotifyView::~ecDownloadNotifyView()";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[easyconnectview_cf]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"~ecDownloadNotifyView");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x1ce);
  QDebug::operator<<(pQVar1,"run");
  QDebug::~QDebug(aQStack_28);
  EasyConnectNoticeView::~EasyConnectNoticeView((EasyConnectNoticeView *)this);
  return this;
}
