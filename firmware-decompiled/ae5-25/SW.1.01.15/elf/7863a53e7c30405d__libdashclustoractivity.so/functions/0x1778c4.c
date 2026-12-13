// 功能：析构 EasyConnectView 对象。
// 名称：~EasyConnectView
// 地址：0x1778c4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* EasyConnectView::~EasyConnectView() */

EasyConnectView * __thiscall EasyConnectView::~EasyConnectView(EasyConnectView *this)

{
  QDebug *pQVar1;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  *(undefined **)(this + 8) = &DAT_02130ebc;
  local_24 = 1;
  uStack_20 = 0x46;
  *(undefined ***)this = &PTR_metaObject_02130dec;
  local_1c = "dashclustorview/app_ipc/src/ipk/easyconnect/easyconnectview_1.cpp";
  local_18 = "virtual EasyConnectView::~EasyConnectView()";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[EasyConnect]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"~EasyConnectView");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x46);
  QDebug::operator<<(pQVar1,"run");
  QDebug::~QDebug(aQStack_28);
  BaseView::~BaseView((BaseView *)this);
  return this;
}
