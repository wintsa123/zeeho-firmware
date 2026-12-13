// 功能：析构 ABuffer 对象。
// 名称：~ABuffer
// 地址：0x1878f8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::ABuffer::~ABuffer() */

ABuffer * __thiscall CarbitECSDK::ABuffer::~ABuffer(ABuffer *this)

{
  free(*(void **)(this + 8));
  return this;
}
