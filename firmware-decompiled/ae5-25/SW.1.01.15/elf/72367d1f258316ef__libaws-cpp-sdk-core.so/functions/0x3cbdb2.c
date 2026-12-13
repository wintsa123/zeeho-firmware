// 功能：返回表达式 *(undefined4 *)this 的值。
// 名称：_M_next
// 地址：0x3cbdb2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__detail::_Hash_node<std::pair<std::thread::id const, std::thread>, false>::_M_next() const
    */

undefined4 __thiscall
std::__detail::_Hash_node<std::pair<std::thread::id_const,std::thread>,false>::_M_next
          (_Hash_node<std::pair<std::thread::id_const,std::thread>,false> *this)

{
  return *(undefined4 *)this;
}
