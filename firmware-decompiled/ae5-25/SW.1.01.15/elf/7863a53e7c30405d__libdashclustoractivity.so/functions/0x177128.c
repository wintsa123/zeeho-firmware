// 功能：构造 EasyConnectNoticeView 对象。
// 名称：EasyConnectNoticeView
// 地址：0x177128
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* EasyConnectNoticeView::EasyConnectNoticeView(QWidget*, EasyConnectWidget::EasyConnectViewState)
    */

EasyConnectNoticeView * __thiscall
EasyConnectNoticeView::EasyConnectNoticeView
          (EasyConnectNoticeView *this,undefined4 param_1,undefined4 param_3)

{
  QWidget::QWidget((QWidget *)this,param_1,0);
  *(undefined4 *)(this + 0x18) = param_3;
  *(undefined ***)this = &PTR_metaObject_02127370;
  *(undefined **)(this + 8) = &DAT_02127444;
  return this;
}
