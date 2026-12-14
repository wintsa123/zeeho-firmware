// 功能：从 void*→Aws::Utils::ComponentRegistry::ComponentDescriptor 哈希表中删除指定节点：在所属桶链中找到它、调整桶首/前驱链接，析构并释放节点，返回后继节点。
// 名称：_M_erase
// 地址：0x3cefb8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Hashtable<void*, std::pair<void* const,
   Aws::Utils::ComponentRegistry::ComponentDescriptor>, std::allocator<std::pair<void* const,
   Aws::Utils::ComponentRegistry::ComponentDescriptor> >, std::__detail::_Select1st,
   std::equal_to<void*>, std::hash<void*>, std::__detail::_Mod_range_hashing,
   std::__detail::_Default_ranged_hash, std::__detail::_Prime_rehash_policy,
   std::__detail::_Hashtable_traits<false, false, true> >::_M_erase(unsigned int,
   std::__detail::_Hash_node_base*, std::__detail::_Hash_node<std::pair<void* const,
   Aws::Utils::ComponentRegistry::ComponentDescriptor>, false>*) */

undefined4 __thiscall
std::
_Hashtable<void*,std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>,std::allocator<std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>>,std::__detail::_Select1st,std::equal_to<void*>,std::hash<void*>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
::_M_erase(_Hashtable<void*,std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>,std::allocator<std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>>,std::__detail::_Select1st,std::equal_to<void*>,std::hash<void*>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
           *this,uint param_1,_Hash_node_base *param_2,_Hash_node *param_3)

{
  _Hash_node *p_Var1;
  _Hash_node *p_Var2;
  uint uVar3;
  undefined4 local_18;
  uint local_14;

  if (param_2 == *(_Hash_node_base **)(param_1 * 4 + *(int *)this)) {
    p_Var1 = (_Hash_node *)
             __detail::
             _Hash_node<std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>,false>
             ::_M_next((_Hash_node<std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>,false>
                        *)param_3);
    if (*(int *)param_3 == 0) {
      uVar3 = 0;
    }
    else {
      p_Var2 = (_Hash_node *)
               __detail::
               _Hash_node<std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>,false>
               ::_M_next((_Hash_node<std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>,false>
                          *)param_3);
      uVar3 = _M_bucket_index(this,p_Var2);
    }
    _M_remove_bucket_begin(this,param_1,p_Var1,uVar3);
  }
  else if (*(int *)param_3 != 0) {
    p_Var1 = (_Hash_node *)
             __detail::
             _Hash_node<std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>,false>
             ::_M_next((_Hash_node<std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>,false>
                        *)param_3);
    local_14 = _M_bucket_index(this,p_Var1);
    if (local_14 != param_1) {
      *(_Hash_node_base **)(local_14 * 4 + *(int *)this) = param_2;
    }
  }
  *(undefined4 *)param_2 = *(undefined4 *)param_3;
  p_Var1 = (_Hash_node *)
           __detail::
           _Hash_node<std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>,false>
           ::_M_next((_Hash_node<std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>,false>
                      *)param_3);
  __detail::
  _Node_iterator<std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>,false,false>
  ::_Node_iterator((_Node_iterator<std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>,false,false>
                    *)&local_18,p_Var1);
  __detail::
  _Hashtable_alloc<std::allocator<std::__detail::_Hash_node<std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>,false>>>
  ::_M_deallocate_node
            ((_Hashtable_alloc<std::allocator<std::__detail::_Hash_node<std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>,false>>>
              *)this,param_3);
  *(int *)(this + 0xc) = *(int *)(this + 0xc) + -1;
  return local_18;
}
