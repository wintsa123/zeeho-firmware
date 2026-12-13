// 功能：功能未能确认；函数体调用了 FUN_000b7cf4。
// 名称：IsNotSubstring
// 地址：0xa9cdc
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::IsNotSubstring(char const*, char const*, wchar_t const*, wchar_t const*) */

testing * __thiscall
testing::IsNotSubstring(testing *this,char *param_1,char *param_2,wchar_t *param_3,wchar_t *param_4)

{
  wchar_t *local_18;
  char *local_14;
  char *local_10;
  testing *local_c;

  local_18 = param_3;
  local_14 = param_2;
  local_10 = param_1;
  local_c = this;
  FUN_000b7cf4(this,0,param_1,param_2,&local_18,&param_4);
  return local_c;
}
