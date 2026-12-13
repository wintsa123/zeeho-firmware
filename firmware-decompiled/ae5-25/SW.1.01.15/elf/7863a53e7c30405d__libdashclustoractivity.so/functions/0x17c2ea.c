// 功能：复制字符串并分配存储空间。
// 名称：strdup
// 地址：0x17c2ea
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

char * strdup(char *__s)

{
  char *pcVar1;
  size_t sVar2;
  void *__dest;

  sVar2 = strlen(__s);
  __dest = malloc(sVar2 + 1);
  if (__dest == (void *)0x0) {
    return (char *)0x0;
  }
  pcVar1 = memcpy(__dest,__s,sVar2 + 1);
  return pcVar1;
}
