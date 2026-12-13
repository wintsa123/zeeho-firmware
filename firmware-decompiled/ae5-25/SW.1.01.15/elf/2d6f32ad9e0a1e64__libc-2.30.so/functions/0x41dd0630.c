// 功能：调用 mempcpy 并返回其结果。
// 名称：wmempcpy
// 地址：0x41dd0630
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

wchar_t * wmempcpy(wchar_t *__s1,wchar_t *__s2,size_t __n)

{
  wchar_t *pwVar1;

  pwVar1 = mempcpy(__s1,__s2,__n << 2);
  return pwVar1;
}
