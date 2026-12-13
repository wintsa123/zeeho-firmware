// 功能：功能未能确认；可见对 strlen、__ctype_b_loc 的调用。
// 名称：FUN_0001bd98
// 地址：0x1bd98
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

char * FUN_0001bd98(void)

{
  char *__s;
  size_t sVar1;
  ushort **ppuVar2;
  char *pcVar3;

  __s = (char *)FUN_0001bd74();
  sVar1 = strlen(__s);
  if (*__s != '\0') {
    ppuVar2 = __ctype_b_loc();
    pcVar3 = __s + sVar1;
    do {
      pcVar3 = pcVar3 + -1;
      if (-1 < (int)((uint)(*ppuVar2)[*pcVar3] << 0x12)) {
        return __s;
      }
      *pcVar3 = '\0';
    } while (*__s != '\0');
  }
  return __s;
}
