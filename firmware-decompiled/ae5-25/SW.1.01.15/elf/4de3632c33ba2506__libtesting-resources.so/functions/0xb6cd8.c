// 功能：功能未能确认。
// 名称：ParseGoogleTestFlagsOnly
// 地址：0xb6cd8
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::ParseGoogleTestFlagsOnly(int*, char**) */

void testing::internal::ParseGoogleTestFlagsOnly(int *param_1,char **param_2)

{
  ParseGoogleTestFlagsOnlyImpl<char>(param_1,param_2);
  return;
}
