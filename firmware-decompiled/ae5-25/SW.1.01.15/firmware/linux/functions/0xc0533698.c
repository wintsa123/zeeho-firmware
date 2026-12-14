// 功能：查找字符串中首个属于指定字符集合的字符位置
// 名称：strpbrk
// 地址：0xc0533698
// 组件：Linux
// 反编译器：Ghidra 12.2

char * strpbrk(char *__s,char *__accept)

{
  char cVar1;
  char *pcVar2;
  char cVar3;

  cVar3 = *__s;
  if (cVar3 != '\0') {
    cVar1 = *__accept;
    pcVar2 = __accept;
    do {
      while (cVar1 != '\0') {
        if (cVar1 == cVar3) {
          return __s;
        }
        cVar1 = pcVar2[1];
        pcVar2 = pcVar2 + 1;
      }
      __s = __s + 1;
      cVar3 = *__s;
      cVar1 = *__accept;
      pcVar2 = __accept;
    } while (cVar3 != '\0');
  }
  return (char *)0x0;
}
