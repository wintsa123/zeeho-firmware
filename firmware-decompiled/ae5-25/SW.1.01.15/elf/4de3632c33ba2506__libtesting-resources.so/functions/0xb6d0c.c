// 功能：功能未能确认。
// 名称：InitGoogleTest
// 地址：0xb6d0c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::InitGoogleTest(int*, char**) */

void testing::InitGoogleTest(int *param_1,char **param_2)

{
  internal::InitGoogleTestImpl<char>(param_1,param_2);
  return;
}
