// 功能：_Hash_code_base：计算哈希桶索引。
// 名称：_M_bucket_index
// 地址：0x228bf4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__detail::_Hash_code_base<std::thread::id, std::pair<std::thread::id const, std::thread>,
   std::__detail::_Select1st, std::hash<std::thread::id>, std::__detail::_Mod_range_hashing,
   std::__detail::_Default_ranged_hash,
   false>::_M_bucket_index(std::__detail::_Hash_node<std::pair<std::thread::id const, std::thread>,
   false> const*, unsigned int) const */

undefined4 __thiscall
std::__detail::
_Hash_code_base<std::thread::id,std::pair<std::thread::id_const,std::thread>,std::__detail::_Select1st,std::hash<std::thread::id>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,false>
::_M_bucket_index(_Hash_code_base<std::thread::id,std::pair<std::thread::id_const,std::thread>,std::__detail::_Select1st,std::hash<std::thread::id>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,false>
                  *this,_Hash_node *param_1,uint param_2)

{
  _Mod_range_hashing *this_00;
  hash<std::thread::id> *this_01;
  _Select1st *this_02;
  pair *ppVar1;
  id *piVar2;
  uint uVar3;
  undefined4 uVar4;

  this_00 = (_Mod_range_hashing *)_M_h2(this);
  this_01 = (hash<std::thread::id> *)_M_h1(this);
  this_02 = (_Select1st *)_M_extract(this);
  ppVar1 = (pair *)_Hash_node_value_base<std::pair<std::thread::id_const,std::thread>>::_M_v
                             ((_Hash_node_value_base<std::pair<std::thread::id_const,std::thread>> *
                              )param_1);
  piVar2 = (id *)_Select1st::operator()(this_02,ppVar1);
  uVar3 = hash<std::thread::id>::operator()(this_01,piVar2);
  uVar4 = _Mod_range_hashing::operator()(this_00,uVar3,param_2);
  return uVar4;
}
