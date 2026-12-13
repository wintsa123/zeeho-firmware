// 功能：构造 ecDownloadNotifyView 对象。
// 名称：ecDownloadNotifyView
// 地址：0x50330
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* ecDownloadNotifyView::ecDownloadNotifyView(QWidget*, QRect) */

ecDownloadNotifyView * __thiscall
ecDownloadNotifyView::ecDownloadNotifyView
          (ecDownloadNotifyView *this,undefined4 param_1,undefined4 param_3,undefined4 param_4)

{
  EasyConnectNoticeView::EasyConnectNoticeView
            ((EasyConnectNoticeView *)this,param_1,3,param_4,param_4);
  *(undefined ***)this = &PTR_metaObject_000cdcc4;
  *(undefined ***)(this + 8) = &PTR__ecDownloadNotifyView_000cdd98;
  return this;
}
