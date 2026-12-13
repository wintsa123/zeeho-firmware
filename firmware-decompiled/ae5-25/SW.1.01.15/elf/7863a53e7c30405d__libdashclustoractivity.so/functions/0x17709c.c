// 功能：析构 EasyConnectNoticeView 对象。
// 名称：~EasyConnectNoticeView
// 地址：0x17709c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* EasyConnectNoticeView::~EasyConnectNoticeView() */

EasyConnectNoticeView * __thiscall
EasyConnectNoticeView::~EasyConnectNoticeView(EasyConnectNoticeView *this)

{
  *(undefined ***)this = &PTR_metaObject_02127370;
  *(undefined **)(this + 8) = &DAT_02127444;
  QWidget::~QWidget((QWidget *)this);
  return this;
}
