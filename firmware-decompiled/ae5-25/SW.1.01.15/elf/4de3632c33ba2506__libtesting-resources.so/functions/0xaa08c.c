// 功能：String::WideCStringEquals：比较两个宽字符串是否相等。
// 名称：WideCStringEquals
// 地址：0xaa08c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::String::WideCStringEquals(wchar_t const*, wchar_t const*) */

bool testing::internal::String::WideCStringEquals(wchar_t *param_1,wchar_t *param_2)

{
  int iVar1;
  bool bVar2;

  if (param_1 == (wchar_t *)0x0) {
    bVar2 = param_2 == (wchar_t *)0x0;
  }
  else if (param_2 == (wchar_t *)0x0) {
    bVar2 = false;
  }
  else {
    iVar1 = wcscmp(param_1,param_2);
    bVar2 = iVar1 == 0;
  }
  return bVar2;
}
