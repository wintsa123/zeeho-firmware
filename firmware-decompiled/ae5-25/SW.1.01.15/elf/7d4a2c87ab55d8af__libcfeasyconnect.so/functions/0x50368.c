// 功能：构造 ecFailedView 对象。
// 名称：ecFailedView
// 地址：0x50368
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* ecFailedView::ecFailedView(QWidget*, QRect) */

ecFailedView * __thiscall
ecFailedView::ecFailedView
          (ecFailedView *this,undefined4 param_1,undefined4 param_3,undefined4 param_4)

{
  EasyConnectNoticeView::EasyConnectNoticeView
            ((EasyConnectNoticeView *)this,param_1,1,param_4,param_4);
  *(undefined ***)this = &PTR_metaObject_000cd1f4;
  *(undefined ***)(this + 8) = &PTR__ecFailedView_000cd2c8;
  return this;
}
