// 功能：析构 ecUpdatingView 对象。
// 名称：~ecUpdatingView
// 地址：0x1790a8
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* ecUpdatingView::~ecUpdatingView() */

ecUpdatingView * __thiscall ecUpdatingView::~ecUpdatingView(ecUpdatingView *this)

{
  QDebug *pQVar1;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  *(undefined **)(this + 8) = &DAT_0213169c;
  local_24 = 1;
  uStack_20 = 600;
  *(undefined ***)this = &PTR_metaObject_021315c8;
  local_1c = "dashclustorview/app_ipc/src/ipk/easyconnect/easyconnectview_1.cpp";
  local_18 = "virtual ecUpdatingView::~ecUpdatingView()";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[EasyConnect]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"~ecUpdatingView");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,600);
  QDebug::operator<<(pQVar1,"run");
  QDebug::~QDebug(aQStack_28);
  EasyConnectNoticeView::~EasyConnectNoticeView((EasyConnectNoticeView *)this);
  return this;
}
