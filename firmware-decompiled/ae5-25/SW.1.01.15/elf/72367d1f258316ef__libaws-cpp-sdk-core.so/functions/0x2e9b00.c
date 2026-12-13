// 功能：通过过程链接表转发对 std::_List_iterator::operator-> 的调用。
// 名称：operator->
// 地址：0x2e9b00
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::_List_iterator<Aws::Utils::Array<unsigned_char>>::operator->
          (_List_iterator<Aws::Utils::Array<unsigned_char>> *this)

{
  operator->(this);
  return;
}
