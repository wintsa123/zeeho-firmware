// 功能：若字符串以指定前缀开头则跳过该前缀并返回 true，否则保持原指针并返回 false。
// 名称：SkipPrefix
// 地址：0xb6264
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::SkipPrefix(char const*, char const**) */

bool testing::internal::SkipPrefix(char *param_1,char **param_2)

{
  size_t __n;
  int iVar1;

  __n = strlen(param_1);
  iVar1 = strncmp(*param_2,param_1,__n);
  if (iVar1 == 0) {
    *param_2 = *param_2 + __n;
  }
  return iVar1 == 0;
}
