// 功能：构造 ecConnectView 对象。
// 名称：ecConnectView
// 地址：0x1771c0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* ecConnectView::ecConnectView(QWidget*, QRect) */

ecConnectView * __thiscall
ecConnectView::ecConnectView
          (ecConnectView *this,undefined4 param_1,undefined4 param_3,undefined4 param_4)

{
  EasyConnectNoticeView::EasyConnectNoticeView
            ((EasyConnectNoticeView *)this,param_1,0,param_4,param_4);
  *(undefined ***)this = &PTR_metaObject_021313d0;
  *(undefined **)(this + 8) = &DAT_021314a4;
  return this;
}
