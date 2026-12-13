// 功能：构造 ABuffer 对象。
// 名称：ABuffer
// 地址：0x1878d8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::ABuffer::ABuffer(void const*, unsigned int) */

ABuffer * __thiscall CarbitECSDK::ABuffer::ABuffer(ABuffer *this,void *param_1,uint param_2)

{
  void *__dest;

  *(uint *)this = param_2;
  *(uint *)(this + 4) = param_2;
  __dest = malloc(param_2);
  *(void **)(this + 8) = __dest;
  memcpy(__dest,param_1,param_2);
  return this;
}
