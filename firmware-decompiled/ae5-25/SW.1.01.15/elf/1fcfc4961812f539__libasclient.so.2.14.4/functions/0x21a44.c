// 功能：ClientRecord：读取 TotalBufferSize。
// 名称：getTotalBufferSize
// 地址：0x21a44
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientRecord::getTotalBufferSize() */

undefined4 __thiscall ClientRecord::getTotalBufferSize(ClientRecord *this)

{
  return *(undefined4 *)(this + 0x28);
}
