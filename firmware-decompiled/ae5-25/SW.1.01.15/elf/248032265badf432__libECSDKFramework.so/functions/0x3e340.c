// 功能：功能未能确认；可见对 release、calloc 的调用。
// 名称：get
// 地址：0x3e340
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ABuffer::get(int) */

void * __thiscall ABuffer::get(ABuffer *this,int param_1)

{
  void *pvVar1;

  if ((int)*(size_t *)this < param_1) {
    release(this);
    pvVar1 = calloc(param_1,1);
    *(int *)this = param_1;
    *(void **)(this + 4) = pvVar1;
    return pvVar1;
  }
  memset(*(void **)(this + 4),0,*(size_t *)this);
  return *(void **)(this + 4);
}
