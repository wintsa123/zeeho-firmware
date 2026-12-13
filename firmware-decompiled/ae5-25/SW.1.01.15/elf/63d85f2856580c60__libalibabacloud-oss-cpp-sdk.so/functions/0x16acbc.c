// 功能：通过过程链接表转发对 std::_Hashtable::_M_get_previous_node 的调用。
// 名称：_M_get_previous_node
// 地址：0x16acbc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
_Hashtable<std::thread::id,std::pair<std::thread::id_const,std::thread>,std::allocator<std::pair<std::thread::id_const,std::thread>>,std::__detail::_Select1st,std::equal_to<std::thread::id>,std::hash<std::thread::id>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
::_M_get_previous_node
          (_Hashtable<std::thread::id,std::pair<std::thread::id_const,std::thread>,std::allocator<std::pair<std::thread::id_const,std::thread>>,std::__detail::_Select1st,std::equal_to<std::thread::id>,std::hash<std::thread::id>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
           *this,uint param_1,_Hash_node_base *param_2)

{
  _M_get_previous_node(this,param_1,param_2);
  return;
}
