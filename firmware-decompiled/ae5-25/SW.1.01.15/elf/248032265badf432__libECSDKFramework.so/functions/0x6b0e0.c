// 功能：析构 CharReaderBuilder 对象。
// 名称：~CharReaderBuilder
// 地址：0x6b0e0
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::CharReaderBuilder::~CharReaderBuilder() */

CharReaderBuilder * __thiscall Json::CharReaderBuilder::~CharReaderBuilder(CharReaderBuilder *this)

{
  *(undefined ***)this = &PTR__CharReaderBuilder_000a28e0;
  Value::~Value((Value *)(this + 8));
  return this;
}
