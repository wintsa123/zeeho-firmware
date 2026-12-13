// 功能：将 (FastWriter)0x1 写入 this[0x1e]。
// 名称：omitEndingLineFeed
// 地址：0x79158
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::FastWriter::omitEndingLineFeed() */

void __thiscall Json::FastWriter::omitEndingLineFeed(FastWriter *this)

{
  this[0x1e] = (FastWriter)0x1;
  return;
}
