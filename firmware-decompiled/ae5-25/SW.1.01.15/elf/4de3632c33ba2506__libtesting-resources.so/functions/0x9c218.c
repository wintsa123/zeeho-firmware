// 功能：通过过程链接表转发对 testing::internal::StreamableToString 的调用。
// 名称：StreamableToString<int>
// 地址：0x9c218
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall testing::internal::StreamableToString<int>(internal *this,int *param_1)

{
  StreamableToString<int>(this,param_1);
  return;
}
