// 功能：ClientSink：读取 PerLoopTime。
// 名称：getPerLoopTime
// 地址：0x24a70
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientSink::getPerLoopTime() */

undefined4 __thiscall ClientSink::getPerLoopTime(ClientSink *this)

{
  return *(undefined4 *)(this + 0x2c);
}
