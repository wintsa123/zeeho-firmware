// 功能：计算 std::thread::id→std::thread 中给定 std::thread::id 键的哈希值：调用 _M_h1()(key)。
// 名称：_M_hash_code
// 地址：0x3c927a
// 组件：libaws-cpp-sdk-core.so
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
