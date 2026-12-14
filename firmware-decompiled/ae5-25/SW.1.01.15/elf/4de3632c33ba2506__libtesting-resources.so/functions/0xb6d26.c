// 功能：初始化 GoogleTest 的 wchar_t 版入口：解析 gtest 标志并返回剩余参数。
// 名称：InitGoogleTest
// 地址：0xb6d26
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::InitGoogleTest(int*, wchar_t**) */

void testing::InitGoogleTest(int *param_1,wchar_t **param_2)

{
  internal::InitGoogleTestImpl<wchar_t>(param_1,param_2);
  return;
}
