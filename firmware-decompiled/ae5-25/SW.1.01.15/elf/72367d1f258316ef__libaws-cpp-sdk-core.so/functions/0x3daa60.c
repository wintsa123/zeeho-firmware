// 功能：静态比较函数：在 std::thread::id→std::thread 中按 std::thread::id 的哈希缓存状态调用相等谓词比较节点键。
// 名称：_S_equals
// 地址：0x3daa60
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__detail::_Equal_helper<std::thread::id, std::pair<std::thread::id const, std::thread>,
   std::__detail::_Select1st, std::equal_to<std::thread::id>, unsigned int,
   false>::_S_equals(std::equal_to<std::thread::id> const&, std::__detail::_Select1st const&,
   std::thread::id const&, unsigned int, std::__detail::_Hash_node<std::pair<std::thread::id const,
   std::thread>, false>*) */

undefined4
std::__detail::
_Equal_helper<std::thread::id,std::pair<std::thread::id_const,std::thread>,std::__detail::_Select1st,std::equal_to<std::thread::id>,unsigned_int,false>
::_S_equals(equal_to *param_1,_Select1st *param_2,id *param_3,uint param_4,_Hash_node *param_5)

{
  pair *ppVar1;
  id *piVar2;
  undefined4 uVar3;

  ppVar1 = (pair *)_Hash_node_value_base<std::pair<std::thread::id_const,std::thread>>::_M_v
                             ((_Hash_node_value_base<std::pair<std::thread::id_const,std::thread>> *
                              )param_5);
  piVar2 = (id *)_Select1st::operator()(param_2,ppVar1);
  uVar3 = equal_to<std::thread::id>::operator()((equal_to<std::thread::id> *)param_1,param_3,piVar2)
  ;
  return uVar3;
}
