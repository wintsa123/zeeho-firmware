// 功能：构造 ecUnactivatedView 对象。
// 名称：ecUnactivatedView
// 地址：0x5042c
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* ecUnactivatedView::ecUnactivatedView(QWidget*, QRect) */

ecUnactivatedView * __thiscall
ecUnactivatedView::ecUnactivatedView
          (ecUnactivatedView *this,undefined4 param_1,undefined4 param_3,undefined4 param_4)

{
  EasyConnectNoticeView::EasyConnectNoticeView
            ((EasyConnectNoticeView *)this,param_1,6,param_4,param_4);
  *(undefined ***)this = &PTR_metaObject_000cdbc8;
  *(undefined ***)(this + 8) = &PTR__ecUnactivatedView_000cdc9c;
  return this;
}
