// 功能：通过过程链接表转发对 testing::internal::String::EndsWithCaseInsensitive 的调用。
// 名称：EndsWithCaseInsensitive
// 地址：0x97f7c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void testing::internal::String::EndsWithCaseInsensitive(string *param_1,string *param_2)

{
  EndsWithCaseInsensitive(param_1,param_2);
  return;
}
