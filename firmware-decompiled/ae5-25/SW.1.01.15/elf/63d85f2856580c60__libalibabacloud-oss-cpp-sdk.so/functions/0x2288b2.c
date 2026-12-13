// 功能：构造 _Hash_node 对象。
// 名称：_Hash_node
// 地址：0x2288b2
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__detail::_Hash_node<std::pair<std::thread::id const, std::thread>, false>::_Hash_node() */

_Hash_node<std::pair<std::thread::id_const,std::thread>,false> * __thiscall
std::__detail::_Hash_node<std::pair<std::thread::id_const,std::thread>,false>::_Hash_node
          (_Hash_node<std::pair<std::thread::id_const,std::thread>,false> *this)

{
  _Hash_node_value_base<std::pair<std::thread::id_const,std::thread>>::_Hash_node_value_base
            ((_Hash_node_value_base<std::pair<std::thread::id_const,std::thread>> *)this);
  return this;
}
