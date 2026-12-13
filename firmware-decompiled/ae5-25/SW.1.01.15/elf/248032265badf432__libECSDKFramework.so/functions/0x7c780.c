// 功能：析构 FastWriter 对象。
// 名称：~FastWriter
// 地址：0x7c780
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::FastWriter::~FastWriter() */

FastWriter * __thiscall Json::FastWriter::~FastWriter(FastWriter *this)

{
  *(undefined ***)this = &PTR__FastWriter_000a29ec;
  if (*(FastWriter **)(this + 4) != this + 0xc) {
    operator_delete(*(FastWriter **)(this + 4));
  }
  Writer::~Writer((Writer *)this);
  operator_delete(this);
  return this;
}
