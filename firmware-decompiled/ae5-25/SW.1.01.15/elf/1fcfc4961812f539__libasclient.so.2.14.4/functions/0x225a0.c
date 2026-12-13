// 功能：ClientRecordRt：读取 PerLoopSize。
// 名称：getPerLoopSize
// 地址：0x225a0
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientRecordRt::getPerLoopSize() */

undefined4 __thiscall ClientRecordRt::getPerLoopSize(ClientRecordRt *this)

{
  return *(undefined4 *)(this + 0x54);
}
