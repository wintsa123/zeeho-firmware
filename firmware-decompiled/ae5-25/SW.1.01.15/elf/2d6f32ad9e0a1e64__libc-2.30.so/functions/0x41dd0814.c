// 功能：功能未能确认；可见对 mbrtowc 的调用。
// 名称：mbrlen
// 地址：0x41dd0814
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

size_t mbrlen(char *__s,size_t __n,mbstate_t *__ps)

{
  size_t sVar1;

  if (__ps == (mbstate_t *)0x0) {
    sVar1 = mbrtowc((wchar_t *)0x0,__s,__n,(mbstate_t *)&DAT_41e62fa0);
    return sVar1;
  }
  sVar1 = mbrtowc((wchar_t *)0x0,__s,__n,__ps);
  return sVar1;
}
