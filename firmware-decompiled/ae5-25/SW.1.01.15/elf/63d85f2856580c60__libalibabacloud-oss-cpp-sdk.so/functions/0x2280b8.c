// 功能：_Node_iterator：提供指针式成员访问。
// 名称：operator->
// 地址：0x2280b8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__detail::_Node_iterator<std::pair<std::thread::id const, std::thread>, false,
   false>::TEMPNAMEPLACEHOLDERVALUE() const */

undefined4 __thiscall
std::__detail::_Node_iterator<std::pair<std::thread::id_const,std::thread>,false,false>::operator->
          (_Node_iterator<std::pair<std::thread::id_const,std::thread>,false,false> *this)

{
  undefined4 uVar1;

  uVar1 = _Hash_node_value_base<std::pair<std::thread::id_const,std::thread>>::_M_valptr
                    (*(_Hash_node_value_base<std::pair<std::thread::id_const,std::thread>> **)this);
  return uVar1;
}
