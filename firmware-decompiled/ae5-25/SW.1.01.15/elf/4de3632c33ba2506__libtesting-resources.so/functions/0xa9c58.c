// 功能：IsSubstring（C 字符串字面量版本）：委托 FUN_000b7b6c 按正匹配标志生成子串断言结果。
// 名称：IsSubstring
// 地址：0xa9c58
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::IsSubstring(char const*, char const*, char const*, char const*) */

testing * __thiscall
testing::IsSubstring(testing *this,char *param_1,char *param_2,char *param_3,char *param_4)

{
  char *local_18;
  char *local_14;
  char *local_10;
  testing *local_c;

  local_18 = param_3;
  local_14 = param_2;
  local_10 = param_1;
  local_c = this;
  FUN_000b7b6c(this,1,param_1,param_2,&local_18,&param_4);
  return local_c;
}
