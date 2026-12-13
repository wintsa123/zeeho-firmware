// 功能：析构 ecFailedView 对象。
// 名称：~ecFailedView
// 地址：0x178be0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* ecFailedView::~ecFailedView() */

ecFailedView * __thiscall ecFailedView::~ecFailedView(ecFailedView *this)

{
  QDebug *pQVar1;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  *(undefined **)(this + 8) = &DAT_021313a8;
  local_24 = 1;
  uStack_20 = 499;
  *(undefined ***)this = &PTR_metaObject_021312d4;
  local_1c = "dashclustorview/app_ipc/src/ipk/easyconnect/easyconnectview_1.cpp";
  local_18 = "virtual ecFailedView::~ecFailedView()";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[EasyConnect]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"~ecFailedView");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,499);
  QDebug::operator<<(pQVar1,"run");
  QDebug::~QDebug(aQStack_28);
  EasyConnectNoticeView::~EasyConnectNoticeView((EasyConnectNoticeView *)this);
  return this;
}
