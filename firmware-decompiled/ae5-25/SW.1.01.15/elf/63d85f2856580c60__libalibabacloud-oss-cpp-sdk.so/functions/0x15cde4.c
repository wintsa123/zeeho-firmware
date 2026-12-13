// 功能：通过过程链接表转发对 std::__detail::_Hashtable_base::_M_equals 的调用。
// 名称：_M_equals
// 地址：0x15cde4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
std::__detail::
_Hashtable_base<std::thread::id,std::pair<std::thread::id_const,std::thread>,std::__detail::_Select1st,std::equal_to<std::thread::id>,std::hash<std::thread::id>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Hashtable_traits<false,false,true>>
::_M_equals(_Hashtable_base<std::thread::id,std::pair<std::thread::id_const,std::thread>,std::__detail::_Select1st,std::equal_to<std::thread::id>,std::hash<std::thread::id>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Hashtable_traits<false,false,true>>
            *this,id *param_1,uint param_2,_Hash_node *param_3)

{
  _M_equals(this,param_1,param_2,param_3);
  return;
}
