// 功能：功能未能确认；可见调整已分配内存的大小的操作。
// 名称：resize
// 地址：0x187908
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::ABuffer::resize(unsigned int) */

void * __thiscall CarbitECSDK::ABuffer::resize(ABuffer *this,uint param_1)

{
  void *pvVar1;

  pvVar1 = realloc(*(void **)(this + 8),param_1);
  if (pvVar1 == (void *)0x0) {
    free(*(void **)(this + 8));
    *(undefined4 *)(this + 8) = 0;
    *(uint *)this = param_1;
    *(uint *)(this + 4) = param_1;
    return (void *)0x0;
  }
  *(void **)(this + 8) = pvVar1;
  *(uint *)this = param_1;
  *(uint *)(this + 4) = param_1;
  return pvVar1;
}
