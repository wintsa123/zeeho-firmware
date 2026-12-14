// 功能：计算字符串长度，最多统计 count 字节
// 名称：strnlen
// 地址：0xc053360c
// 组件：Linux
// 反编译器：Ghidra 12.2

size_t strnlen(char *__string,size_t __maxlen)

{
  char *pcVar1;
  char *pcVar2;

  if (__maxlen == 0) {
    return 0;
  }
  pcVar1 = __string;
  do {
    pcVar2 = pcVar1 + 1;
    if (*pcVar1 == '\0') {
      return (int)pcVar1 - (int)__string;
    }
    pcVar1 = pcVar2;
  } while (pcVar2 != __string + __maxlen);
  return (int)pcVar2 - (int)__string;
}
