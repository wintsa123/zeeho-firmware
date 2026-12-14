// 功能：实现 _M_hash_code：处理相关业务逻辑；调用 _M_h1、operator，返回处理结果。
// 名称：_M_hash_code
// 地址：0x228610
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__detail::_Hash_code_base<std::thread::id, std::pair<std::thread::id const, std::thread>,
   std::__detail::_Select1st, std::hash<std::thread::id>, std::__detail::_Mod_range_hashing,
   std::__detail::_Default_ranged_hash, false>::_M_hash_code(std::thread::id const&) const */

undefined4 __thiscall
std::__detail::
_Hash_code_base<std::thread::id,std::pair<std::thread::id_const,std::thread>,std::__detail::_Select1st,std::hash<std::thread::id>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,false>
::_M_hash_code(_Hash_code_base<std::thread::id,std::pair<std::thread::id_const,std::thread>,std::__detail::_Select1st,std::hash<std::thread::id>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,false>
               *this,id *param_1)

{
  hash<std::thread::id> *this_00;
  undefined4 uVar1;

  this_00 = (hash<std::thread::id> *)_M_h1(this);
  uVar1 = hash<std::thread::id>::operator()(this_00,param_1);
  return uVar1;
}
