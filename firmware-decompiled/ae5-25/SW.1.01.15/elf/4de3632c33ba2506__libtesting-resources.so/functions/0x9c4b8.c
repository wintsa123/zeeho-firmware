// 功能：通过过程链接表转发对 testing::internal::IsUtf16SurrogatePair 的调用。
// 名称：IsUtf16SurrogatePair
// 地址：0x9c4b8
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void testing::internal::IsUtf16SurrogatePair(wchar_t param_1,wchar_t param_2)

{
  IsUtf16SurrogatePair(param_1,param_2);
  return;
}
