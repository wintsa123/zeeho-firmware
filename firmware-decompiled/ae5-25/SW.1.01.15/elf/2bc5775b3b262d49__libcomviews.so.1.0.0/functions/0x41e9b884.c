// 功能：功能未能确认；可见对 updateMuteIcon、QWidget::update 的调用。
// 名称：muteStateChanged
// 地址：0x41e9b884
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* ComVolumeView::muteStateChanged(bool) */

void __thiscall ComVolumeView::muteStateChanged(ComVolumeView *this,bool param_1)

{
  if ((bool)((byte)this[0x30] & 1) == param_1) {
    return;
  }
  this[0x30] = (ComVolumeView)((byte)this[0x30] & 0xfe | param_1);
  updateMuteIcon(this,param_1);
  QWidget::update();
  return;
}
