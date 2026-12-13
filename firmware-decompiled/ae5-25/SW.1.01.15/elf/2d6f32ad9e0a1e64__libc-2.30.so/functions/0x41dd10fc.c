// 功能：功能未能确认；可见对 wmemchr 的调用。
// 名称：wcsnlen
// 地址：0x41dd10fc
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

size_t wcsnlen(wchar_t *__s,size_t __maxlen)

{
  int iVar1;

  iVar1 = wmemchr(__s,0,__maxlen);
  if (iVar1 == 0) {
    return __maxlen;
  }
  return iVar1 - (int)__s >> 2;
}
