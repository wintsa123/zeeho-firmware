// 功能：切换静音：读取当前静音状态后设置相反状态。
// 名称：volumeMute
// 地址：0x41e9c1f0
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* ComVolumeView::volumeMute() */

void __thiscall ComVolumeView::volumeMute(ComVolumeView *this)

{
  getMuteState(this);
  setMute(SUB41(this,0));
  return;
}
