// 功能：SpMediaStream：读取 OutTotalSize。
// 名称：getOutTotalSize
// 地址：0x25588
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

/* SpMediaStream::getOutTotalSize() */

undefined4 __thiscall SpMediaStream::getOutTotalSize(SpMediaStream *this)

{
  return *(undefined4 *)(this + 4);
}
