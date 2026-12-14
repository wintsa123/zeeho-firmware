// 功能：实现 wcscasecmp：处理相关业务逻辑；调用 towlower，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：wcscasecmp
// 地址：0x41dd7980
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int wcscasecmp(wchar_t *__s1,wchar_t *__s2)

{
  wint_t wVar1;
  wint_t wVar2;

  if (__s1 == __s2) {
    return 0;
  }
  do {
    wVar1 = towlower(*__s1);
    wVar2 = towlower(*__s2);
    if (wVar1 == 0) break;
    __s2 = __s2 + 1;
    __s1 = __s1 + 1;
  } while (wVar1 == wVar2);
  return wVar1 - wVar2;
}
