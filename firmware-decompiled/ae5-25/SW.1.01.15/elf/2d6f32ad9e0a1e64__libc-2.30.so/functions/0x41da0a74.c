// 功能：功能未能确认；可见对 rindex 的调用。
// 名称：__xpg_basename
// 地址：0x41da0a74
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

char * __xpg_basename(char *__path)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;

  if (__path == (char *)0x0) {
    return ".";
  }
  if (*__path == '\0') {
    return ".";
  }
  pcVar2 = rindex(__path,0x2f);
  if (pcVar2 == (char *)0x0) {
    return __path;
  }
  if (pcVar2[1] != '\0') {
    return pcVar2 + 1;
  }
  if (__path < pcVar2) {
    do {
      pcVar3 = pcVar2;
      pcVar2 = pcVar3 + -1;
      if (*pcVar2 != '/') {
        if (__path < pcVar3) {
          pcVar2 = pcVar3 + -1;
          *pcVar3 = '\0';
          if (pcVar2 <= __path) {
            return pcVar2;
          }
          do {
            pcVar3 = pcVar2 + -1;
            if (pcVar2[-1] == '/') {
              return pcVar2;
            }
            pcVar2 = pcVar3;
          } while (pcVar3 != __path);
          return pcVar3;
        }
        cVar1 = pcVar3[1];
        pcVar2 = pcVar3;
        goto LAB_41da0ada;
      }
    } while (pcVar2 != __path);
    cVar1 = *pcVar3;
LAB_41da0ada:
    if (cVar1 != '\0') {
      pcVar2 = pcVar2 + 1;
      do {
        pcVar3 = pcVar2;
        pcVar2 = pcVar3 + 1;
      } while (*pcVar2 != '\0');
      return pcVar3;
    }
  }
  return pcVar2;
}
