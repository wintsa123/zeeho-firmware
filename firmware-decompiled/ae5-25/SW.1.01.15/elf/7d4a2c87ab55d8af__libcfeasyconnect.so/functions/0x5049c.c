// 功能：构造 ecStartupView 对象。
// 名称：ecStartupView
// 地址：0x5049c
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* ecStartupView::ecStartupView(QWidget*, QRect) */

ecStartupView * __thiscall
ecStartupView::ecStartupView
          (ecStartupView *this,undefined4 param_1,undefined4 param_3,undefined4 param_4)

{
  EasyConnectNoticeView::EasyConnectNoticeView
            ((EasyConnectNoticeView *)this,param_1,7,param_4,param_4);
  *(undefined ***)this = &PTR_metaObject_000cd3ec;
  *(undefined ***)(this + 8) = &PTR__ecStartupView_000cd4c0;
  return this;
}
