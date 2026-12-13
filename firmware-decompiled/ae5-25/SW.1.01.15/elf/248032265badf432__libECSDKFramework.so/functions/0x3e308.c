// 功能：构造 ABuffer 对象。
// 名称：ABuffer
// 地址：0x3e308
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ABuffer::ABuffer(int) */

ABuffer * __thiscall ABuffer::ABuffer(ABuffer *this,int param_1)

{
  void *pvVar1;

  *(int *)this = param_1;
  pvVar1 = calloc(param_1,1);
  *(void **)(this + 4) = pvVar1;
  return this;
}
