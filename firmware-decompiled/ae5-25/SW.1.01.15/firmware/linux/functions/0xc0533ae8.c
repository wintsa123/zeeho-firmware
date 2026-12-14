// 功能：将源字符串至多 n 个字符追加到目标字符串末尾并补零
// 名称：strncat
// 地址：0xc0533ae8
// 组件：Linux
// 反编译器：Ghidra 12.2

char * strncat(char *__dest,char *__src,size_t __n)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;

  if (__n == 0) {
    return __dest;
  }
  pcVar3 = __dest;
  if (*__dest != '\0') {
    do {
      pcVar3 = pcVar3 + 1;
    } while (*pcVar3 != '\0');
  }
  pcVar2 = __src + -1;
  pcVar4 = pcVar3;
  do {
    pcVar2 = pcVar2 + 1;
    cVar1 = *pcVar2;
    pcVar5 = pcVar4 + 1;
    *pcVar4 = cVar1;
    if (cVar1 == '\0') {
      return __dest;
    }
    pcVar4 = pcVar5;
  } while (pcVar5 != pcVar3 + __n);
  *pcVar5 = '\0';
  return __dest;
}
