// 功能：通过过程链接表转发对 testing::internal::StreamableToString 的调用。
// 名称：StreamableToString<char*>
// 地址：0x95c74
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall testing::internal::StreamableToString<char*>(internal *this,char **param_1)

{
  StreamableToString<char*>(this,param_1);
  return;
}
