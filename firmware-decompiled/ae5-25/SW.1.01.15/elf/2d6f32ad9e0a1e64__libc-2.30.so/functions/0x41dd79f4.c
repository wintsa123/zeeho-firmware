// 功能：实现 wcscasecmp_l：处理相关业务逻辑；调用 towlower_l，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：wcscasecmp_l
// 地址：0x41dd79f4
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int wcscasecmp_l(wchar_t *__s1,wchar_t *__s2,__locale_t __loc)

{
  wint_t wVar1;
  wint_t wVar2;

  if (__s1 == __s2) {
    return 0;
  }
  do {
    wVar1 = towlower_l(*__s1,__loc);
    wVar2 = towlower_l(*__s2,__loc);
    if (wVar1 == 0) break;
    __s2 = __s2 + 1;
    __s1 = __s1 + 1;
  } while (wVar1 == wVar2);
  return wVar1 - wVar2;
}
