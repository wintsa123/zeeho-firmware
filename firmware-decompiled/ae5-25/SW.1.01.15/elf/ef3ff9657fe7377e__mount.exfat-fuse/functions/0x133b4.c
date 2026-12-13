// 功能：功能未能确认；可见对 malloc、memset 的调用。
// 名称：FUN_000133b4
// 地址：0x133b4
// 组件：mount.exfat-fuse
// 反编译器：Ghidra 12.2

void * FUN_000133b4(void)

{
  void *__s;

  __s = malloc(0x240);
  if (__s == (void *)0x0) {
    FUN_000126dc("failed to allocate node");
  }
  else {
    memset(__s,0,0x240);
  }
  return __s;
}
