// 功能：ClientTrack：读取 TotalBufferSize。
// 名称：getTotalBufferSize
// 地址：0x27960
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientTrack::getTotalBufferSize() */

undefined4 __thiscall ClientTrack::getTotalBufferSize(ClientTrack *this)

{
  return *(undefined4 *)(this + 0x1c);
}
