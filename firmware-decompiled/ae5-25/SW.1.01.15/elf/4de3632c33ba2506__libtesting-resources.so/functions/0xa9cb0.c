// 功能：功能未能确认；函数体调用了 FUN_000b7b6c。
// 名称：IsNotSubstring
// 地址：0xa9cb0
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::IsNotSubstring(char const*, char const*, char const*, char const*) */

testing * __thiscall
testing::IsNotSubstring(testing *this,char *param_1,char *param_2,char *param_3,char *param_4)

{
  char *local_18;
  char *local_14;
  char *local_10;
  testing *local_c;

  local_18 = param_3;
  local_14 = param_2;
  local_10 = param_1;
  local_c = this;
  FUN_000b7b6c(this,0,param_1,param_2,&local_18,&param_4);
  return local_c;
}
