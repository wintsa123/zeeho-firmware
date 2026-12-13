// 功能：构造 _List_iterator 对象。
// 名称：_List_iterator
// 地址：0x34ae76
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_List_iterator<Aws::Utils::Array<unsigned char>
   >::_List_iterator(std::__detail::_List_node_base*) */

_List_iterator<Aws::Utils::Array<unsigned_char>> * __thiscall
std::_List_iterator<Aws::Utils::Array<unsigned_char>>::_List_iterator
          (_List_iterator<Aws::Utils::Array<unsigned_char>> *this,_List_node_base *param_1)

{
  *(_List_node_base **)this = param_1;
  return this;
}
