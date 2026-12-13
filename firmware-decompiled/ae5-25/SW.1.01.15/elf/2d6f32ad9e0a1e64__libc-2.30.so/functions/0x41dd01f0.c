// 功能：功能未能确认；可见循环处理逻辑。
// 名称：wcslen
// 地址：0x41dd01f0
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

size_t wcslen(wchar_t *__s)

{
  size_t sVar1;
  size_t sVar2;

  sVar1 = 0;
  if (*__s != L'\0') {
    sVar2 = 0;
    while ((sVar1 = sVar2 + 1, __s[1] != L'\0' && (sVar1 = sVar2 + 2, __s[2] != L'\0'))) {
      sVar1 = sVar2 + 3;
      sVar2 = sVar2 + 4;
      if (__s[3] == L'\0') {
        return sVar1;
      }
      __s = __s + 4;
      if (*__s == L'\0') {
        return sVar2;
      }
    }
  }
  return sVar1;
}
