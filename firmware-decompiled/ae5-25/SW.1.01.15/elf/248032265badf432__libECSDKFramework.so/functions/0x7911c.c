// 功能：构造 FastWriter 对象。
// 名称：FastWriter
// 地址：0x7911c
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::FastWriter::FastWriter() */

void __thiscall Json::FastWriter::FastWriter(FastWriter *this)

{
  *(undefined ***)this = &PTR__FastWriter_000a29ec;
  this[0xc] = (FastWriter)0x0;
  *(FastWriter **)(this + 4) = this + 0xc;
  *(undefined4 *)(this + 8) = 0;
  this[0x1c] = (FastWriter)0x0;
  this[0x1d] = (FastWriter)0x0;
  this[0x1e] = (FastWriter)0x0;
  return;
}
