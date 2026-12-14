// 功能：宽字符版本子串判断：needle 是否出现在 haystack 中，空指针按相等处理。
// 名称：FUN_000a9c16
// 地址：0xa9c16
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

bool FUN_000a9c16(wchar_t *param_1,wchar_t *param_2)

{
  wchar_t *pwVar1;
  bool bVar2;

  if ((param_1 == (wchar_t *)0x0) || (param_2 == (wchar_t *)0x0)) {
    bVar2 = param_1 == param_2;
  }
  else {
    pwVar1 = wcsstr(param_2,param_1);
    bVar2 = pwVar1 != (wchar_t *)0x0;
  }
  return bVar2;
}
