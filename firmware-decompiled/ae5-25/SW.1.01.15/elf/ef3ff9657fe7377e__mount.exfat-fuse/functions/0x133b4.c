// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc、FUN_000126dc、memset，使用字符串 "failed to allocate node"，根据条件分支处理，返回处理结果。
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
