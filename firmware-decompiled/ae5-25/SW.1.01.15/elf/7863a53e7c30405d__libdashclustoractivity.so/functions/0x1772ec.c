// 功能：构造 ecConnectingView 对象。
// 名称：ecConnectingView
// 地址：0x1772ec
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* ecConnectingView::ecConnectingView(QWidget*, QRect) */

ecConnectingView * __thiscall
ecConnectingView::ecConnectingView
          (ecConnectingView *this,undefined4 param_1,undefined4 param_3,undefined4 param_4)

{
  EasyConnectNoticeView::EasyConnectNoticeView
            ((EasyConnectNoticeView *)this,param_1,4,param_4,param_4);
  *(undefined ***)this = &PTR_metaObject_021319b8;
  *(undefined **)(this + 8) = &DAT_02131a8c;
  QTimer::QTimer((QTimer *)(this + 0x1c),(QObject *)0x0);
  *(undefined4 *)(this + 0x34) = 8;
  return this;
}
