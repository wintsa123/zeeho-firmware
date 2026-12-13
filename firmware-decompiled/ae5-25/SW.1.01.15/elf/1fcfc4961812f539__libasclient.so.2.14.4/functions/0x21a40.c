// 功能：ClientRecord：读取 PerLoopSize。
// 名称：getPerLoopSize
// 地址：0x21a40
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientRecord::getPerLoopSize() */

undefined4 __thiscall ClientRecord::getPerLoopSize(ClientRecord *this)

{
  return *(undefined4 *)(this + 0x30);
}
