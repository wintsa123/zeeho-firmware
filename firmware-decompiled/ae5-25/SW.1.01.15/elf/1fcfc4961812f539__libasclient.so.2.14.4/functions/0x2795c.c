// 功能：ClientTrack：读取 PerLoopSize。
// 名称：getPerLoopSize
// 地址：0x2795c
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientTrack::getPerLoopSize() */

undefined4 __thiscall ClientTrack::getPerLoopSize(ClientTrack *this)

{
  return *(undefined4 *)(this + 0x34);
}
