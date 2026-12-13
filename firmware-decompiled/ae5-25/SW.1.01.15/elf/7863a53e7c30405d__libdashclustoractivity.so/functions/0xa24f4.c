// 功能：通过过程链接表转发对 strdup 的调用。
// 名称：strdup
// 地址：0xa24f4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

char * strdup(char *__s)

{
  char *pcVar1;

  pcVar1 = strdup(__s);
  return pcVar1;
}
