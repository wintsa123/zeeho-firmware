// 功能：功能未能确认；可见对 strnlen、__kmalloc_track_caller 的调用。
// 名称：kstrndup
// 地址：0xc0473e8c
// 组件：Linux
// 反编译器：Ghidra 12.2

void * kstrndup(char *param_1,size_t param_2,undefined4 param_3)

{
  size_t __n;
  void *__dest;

  __dest = (void *)0x0;
  if (param_1 != (char *)0x0) {
    __n = strnlen(param_1,param_2);
    __dest = (void *)__kmalloc_track_caller(__n + 1,param_3);
    if (__dest != (void *)0x0) {
      mmiocpy(__dest,param_1,__n);
      *(undefined1 *)((int)__dest + __n) = 0;
    }
  }
  return __dest;
}
