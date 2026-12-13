// 功能：通过过程链接表转发对 testing::PrintToString 的调用。
// 名称：PrintToString<char_const*>
// 地址：0x99f8c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall testing::PrintToString<char_const*>(testing *this,char **param_1)

{
  PrintToString<char_const*>(this,param_1);
  return;
}
