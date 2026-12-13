// 功能：通过过程链接表转发对 std::__detail::_Node_iterator::operator-> 的调用。
// 名称：operator->
// 地址：0x30aff8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::__detail::_Node_iterator<std::pair<std::thread::id_const,std::thread>,false,false>::operator->
          (_Node_iterator<std::pair<std::thread::id_const,std::thread>,false,false> *this)

{
  operator->(this);
  return;
}
