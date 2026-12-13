// 功能：功能未能确认；可见循环处理逻辑。
// 名称：wcschrnul
// 地址：0x41dd1118
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

wchar_t * wcschrnul(wchar_t *__s,wchar_t __wc)

{
  if (*__s != L'\0' && __wc != *__s) {
    do {
      __s = __s + 1;
    } while (*__s != L'\0' && *__s != __wc);
  }
  return __s;
}
