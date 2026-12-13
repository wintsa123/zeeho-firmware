// 功能：通过过程链接表转发对 std::move_iterator::move_iterator 的调用。
// 名称：move_iterator
// 地址：0x961a8
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
std::move_iterator<char**>::move_iterator(move_iterator<char**> *this,char **param_1)

{
  move_iterator(this,param_1);
  return;
}
