// 功能：功能未能确认；可见循环处理逻辑。
// 名称：strncpy
// 地址：0xc05334fc
// 组件：Linux
// 反编译器：Ghidra 12.2

char * strncpy(char *__dest,char *__src,size_t __n)

{
  char cVar1;
  char *pcVar2;

  if (__n == 0) {
    return __dest;
  }
  pcVar2 = __dest + -1;
  do {
    cVar1 = *__src;
    pcVar2 = pcVar2 + 1;
    *pcVar2 = cVar1;
    if (cVar1 != '\0') {
      __src = __src + 1;
    }
  } while (pcVar2 != __dest + (__n - 1));
  return __dest;
}
