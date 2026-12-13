// 功能：通过过程链接表转发对 testing::internal::InitGoogleTestImpl 的调用。
// 名称：InitGoogleTestImpl<wchar_t>
// 地址：0x96d70
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void testing::internal::InitGoogleTestImpl<wchar_t>(int *param_1,wchar_t **param_2)

{
  InitGoogleTestImpl<wchar_t>(param_1,param_2);
  return;
}
