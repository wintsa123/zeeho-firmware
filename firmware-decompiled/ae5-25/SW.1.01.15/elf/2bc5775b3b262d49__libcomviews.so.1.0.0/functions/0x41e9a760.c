// 功能：ComVolumeView：读取 MuteState。
// 名称：getMuteState
// 地址：0x41e9a760
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* ComVolumeView::getMuteState() */

byte __thiscall ComVolumeView::getMuteState(ComVolumeView *this)

{
  return (byte)this[0x30] & 1;
}
