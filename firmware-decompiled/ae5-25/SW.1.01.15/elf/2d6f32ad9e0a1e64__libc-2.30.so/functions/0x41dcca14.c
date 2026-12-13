// 功能：功能未能确认；可见对 envz_entry 的调用。
// 名称：envz_get
// 地址：0x41dcca14
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

char * envz_get(void)

{
  char *pcVar1;
  char *pcVar2;
  char cVar3;

  pcVar1 = (char *)envz_entry();
  pcVar2 = (char *)0x0;
  if (pcVar1 != (char *)0x0) {
    cVar3 = *pcVar1;
    if (cVar3 != '\0' && cVar3 != '=') {
      do {
        pcVar1 = pcVar1 + 1;
        cVar3 = *pcVar1;
      } while (cVar3 != '\0' && cVar3 != '=');
    }
    pcVar2 = pcVar1 + 1;
    if (cVar3 == '\0') {
      return (char *)0x0;
    }
  }
  return pcVar2;
}
