// 功能：_Insert：插入元素。
// 名称：insert
// 地址：0xd3226
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::__detail::_Insert<std::__cxx11::string, std::__cxx11::string,
   std::allocator<std::__cxx11::string >, std::__detail::_Identity,
   std::equal_to<std::__cxx11::string >, std::hash<std::__cxx11::string >,
   std::__detail::_Mod_range_hashing, std::__detail::_Default_ranged_hash,
   std::__detail::_Prime_rehash_policy, std::__detail::_Hashtable_traits<true, true, true>,
   true>::insert(std::__detail::_Node_const_iterator<std::__cxx11::string, true, true>,
   std::__cxx11::string&&) */

undefined4 __thiscall
std::__detail::
_Insert<std::__cxx11::string,std::__cxx11::string,std::allocator<std::__cxx11::string>,std::__detail::_Identity,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,true,true>,true>
::insert(_Insert<std::__cxx11::string,std::__cxx11::string,std::allocator<std::__cxx11::string>,std::__detail::_Identity,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,true,true>,true>
         *this,undefined4 param_2,string *param_3)

{
  type *ptVar1;
  undefined4 uVar2;
  _AllocNode<std::allocator<std::__detail::_Hash_node<std::__cxx11::string,true>>> a_Stack_1c [8];
  _Hashtable_alloc *local_14;

  local_14 = (_Hashtable_alloc *)
             _Insert_base<std::__cxx11::string,std::__cxx11::string,std::allocator<std::__cxx11::string>,std::__detail::_Identity,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,true,true>>
             ::_M_conjure_hashtable
                       ((_Insert_base<std::__cxx11::string,std::__cxx11::string,std::allocator<std::__cxx11::string>,std::__detail::_Identity,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,true,true>>
                         *)this);
  _AllocNode<std::allocator<std::__detail::_Hash_node<std::__cxx11::string,true>>>::_AllocNode
            (a_Stack_1c,local_14);
  ptVar1 = move<std::__cxx11::string&>(param_3);
  uVar2 = _Hashtable<std::__cxx11::string,std::__cxx11::string,std::allocator<std::__cxx11::string>,std::__detail::_Identity,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,true,true>>
          ::
          _M_insert<std::__cxx11::string,std::__detail::_AllocNode<std::allocator<std::__detail::_Hash_node<std::__cxx11::string,true>>>>
                    (local_14,param_2,ptVar1,a_Stack_1c);
  return uVar2;
}
