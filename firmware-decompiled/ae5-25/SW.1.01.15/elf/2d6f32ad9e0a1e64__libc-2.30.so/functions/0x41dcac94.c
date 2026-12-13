// 功能：调用 strtok_r 并返回其结果。
// 名称：strtok
// 地址：0x41dcac94
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

char * strtok(char *__s,char *__delim)

{
  char *pcVar1;

  pcVar1 = strtok_r(__s,__delim,(char **)&DAT_41e62f5c);
  return pcVar1;
}
