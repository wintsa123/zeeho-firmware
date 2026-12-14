// 功能：把新结点挂入 unordered_set<string> 的指定桶：处理桶为空的头插与桶非空时插入桶首结点之前，并更新首结点指针与桶指针。
// 名称：_M_insert_bucket_begin
// 地址：0xd4f72
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::_Hashtable<std::__cxx11::string, std::__cxx11::string, std::allocator<std::__cxx11::string
   >, std::__detail::_Identity, std::equal_to<std::__cxx11::string >, std::hash<std::__cxx11::string
   >, std::__detail::_Mod_range_hashing, std::__detail::_Default_ranged_hash,
   std::__detail::_Prime_rehash_policy, std::__detail::_Hashtable_traits<true, true, true>
   >::_M_insert_bucket_begin(unsigned int, std::__detail::_Hash_node<std::__cxx11::string, true>*)
    */

void __thiscall
std::
_Hashtable<std::__cxx11::string,std::__cxx11::string,std::allocator<std::__cxx11::string>,std::__detail::_Identity,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,true,true>>
::_M_insert_bucket_begin
          (_Hashtable<std::__cxx11::string,std::__cxx11::string,std::allocator<std::__cxx11::string>,std::__detail::_Identity,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,true,true>>
           *this,uint param_1,_Hash_node *param_2)

{
  _Hash_node *p_Var1;
  int iVar2;
  int iVar3;

  if (*(int *)(param_1 * 4 + *(int *)this) == 0) {
    *(undefined4 *)param_2 = *(undefined4 *)(this + 8);
    *(_Hash_node **)(this + 8) = param_2;
    if (*(int *)param_2 != 0) {
      iVar3 = *(int *)this;
      p_Var1 = (_Hash_node *)
               __detail::_Hash_node<std::__cxx11::string,true>::_M_next
                         ((_Hash_node<std::__cxx11::string,true> *)param_2);
      iVar2 = _M_bucket_index(this,p_Var1);
      *(_Hash_node **)(iVar2 * 4 + iVar3) = param_2;
    }
    *(_Hashtable<std::__cxx11::string,std::__cxx11::string,std::allocator<std::__cxx11::string>,std::__detail::_Identity,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,true,true>>
      **)(param_1 * 4 + *(int *)this) = this + 8;
  }
  else {
    *(undefined4 *)param_2 = **(undefined4 **)(param_1 * 4 + *(int *)this);
    **(undefined4 **)(param_1 * 4 + *(int *)this) = param_2;
  }
  return;
}
