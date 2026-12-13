// 功能：构造 ecStartupView 对象。
// 名称：ecStartupView
// 地址：0x1773b0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* ecStartupView::ecStartupView(QWidget*, QRect) */

ecStartupView * __thiscall
ecStartupView::ecStartupView
          (ecStartupView *this,undefined4 param_1,undefined4 param_3,undefined4 param_4)

{
  EasyConnectNoticeView::EasyConnectNoticeView
            ((EasyConnectNoticeView *)this,param_1,7,param_4,param_4);
  *(undefined ***)this = &PTR_metaObject_021314cc;
  *(undefined **)(this + 8) = &DAT_021315a0;
  return this;
}
