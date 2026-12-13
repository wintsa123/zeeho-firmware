// 功能：通过过程链接表转发对 std::initializer_list::begin 的调用。
// 名称：begin
// 地址：0x96be0
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall std::initializer_list<char_const*>::begin(initializer_list<char_const*> *this)

{
  begin(this);
  return;
}
