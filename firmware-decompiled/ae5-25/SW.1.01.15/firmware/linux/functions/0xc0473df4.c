// 功能：功能未能确认；可见对 strlen、__kmalloc_track_caller 的调用。
// 名称：kstrdup
// 地址：0xc0473df4
// 组件：Linux
// 反编译器：Ghidra 12.2

void * kstrdup(char *param_1,undefined4 param_2)

{
  size_t sVar1;
  void *__dest;

  __dest = (void *)0x0;
  if (param_1 != (char *)0x0) {
    sVar1 = strlen(param_1);
    __dest = (void *)__kmalloc_track_caller(sVar1 + 1,param_2);
    if (__dest != (void *)0x0) {
      mmiocpy(__dest,param_1,sVar1 + 1);
    }
  }
  return __dest;
}
