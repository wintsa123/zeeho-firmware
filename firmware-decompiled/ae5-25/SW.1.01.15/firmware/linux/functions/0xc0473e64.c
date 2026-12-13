// 功能：功能未能确认；可见对 __kmalloc_track_caller、mmiocpy 的调用。
// 名称：kmemdup_nul
// 地址：0xc0473e64
// 组件：Linux
// 反编译器：Ghidra 12.2

void * kmemdup_nul(void *param_1,size_t param_2,undefined4 param_3)

{
  void *__dest;

  __dest = (void *)0x0;
  if ((param_1 != (void *)0x0) &&
     (__dest = (void *)__kmalloc_track_caller(param_2 + 1,param_3), __dest != (void *)0x0)) {
    mmiocpy(__dest,param_1,param_2);
    *(undefined1 *)((int)__dest + param_2) = 0;
  }
  return __dest;
}
