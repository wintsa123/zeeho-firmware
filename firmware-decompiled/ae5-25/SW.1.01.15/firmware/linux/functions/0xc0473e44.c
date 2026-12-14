// 功能：分配并复制指定长度内存块。
// 名称：kmemdup
// 地址：0xc0473e44
// 组件：Linux
// 反编译器：Ghidra 12.2

void * kmemdup(void *param_1,size_t param_2,undefined4 param_3)

{
  void *__dest;

  __dest = (void *)__kmalloc_track_caller(param_2,param_3);
  if (__dest != (void *)0x0) {
    mmiocpy(__dest,param_1,param_2);
  }
  return __dest;
}
