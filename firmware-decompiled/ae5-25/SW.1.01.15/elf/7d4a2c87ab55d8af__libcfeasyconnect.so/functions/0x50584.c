// 功能：构造 ecQRCodeUrlView 对象。
// 名称：ecQRCodeUrlView
// 地址：0x50584
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* ecQRCodeUrlView::ecQRCodeUrlView(QWidget*, QRect, QString) */

ecQRCodeUrlView * __thiscall
ecQRCodeUrlView::ecQRCodeUrlView
          (ecQRCodeUrlView *this,undefined4 param_1,undefined4 param_3,undefined4 param_4)

{
  EasyConnectNoticeView::EasyConnectNoticeView
            ((EasyConnectNoticeView *)this,param_1,0xe,param_4,param_4);
  *(undefined ***)this = &PTR_metaObject_000cd7dc;
  *(undefined ***)(this + 8) = &PTR__ecQRCodeUrlView_000cd8b0;
  return this;
}
