// 功能：_Hashtable：移除指定元素。
// 名称：erase
// 地址：0x122328
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::_Hashtable<unsigned int, std::pair<unsigned int const,
   std::shared_ptr<CarbitECSDK::ECCustomManager::CustomDataResponseItem> >,
   std::allocator<std::pair<unsigned int const,
   std::shared_ptr<CarbitECSDK::ECCustomManager::CustomDataResponseItem> > >,
   std::__detail::_Select1st, std::equal_to<unsigned int>, std::hash<unsigned int>,
   std::__detail::_Mod_range_hashing, std::__detail::_Default_ranged_hash,
   std::__detail::_Prime_rehash_policy, std::__detail::_Hashtable_traits<false, false, true>
   >::erase(std::__detail::_Node_const_iterator<std::pair<unsigned int const,
   std::shared_ptr<CarbitECSDK::ECCustomManager::CustomDataResponseItem> >, false, false>) */

undefined4 __thiscall
std::
_Hashtable<unsigned_int,std::pair<unsigned_int_const,std::shared_ptr<CarbitECSDK::ECCustomManager::CustomDataResponseItem>>,std::allocator<std::pair<unsigned_int_const,std::shared_ptr<CarbitECSDK::ECCustomManager::CustomDataResponseItem>>>,std::__detail::_Select1st,std::equal_to<unsigned_int>,std::hash<unsigned_int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
::erase(_Hashtable<unsigned_int,std::pair<unsigned_int_const,std::shared_ptr<CarbitECSDK::ECCustomManager::CustomDataResponseItem>>,std::allocator<std::pair<unsigned_int_const,std::shared_ptr<CarbitECSDK::ECCustomManager::CustomDataResponseItem>>>,std::__detail::_Select1st,std::equal_to<unsigned_int>,std::hash<unsigned_int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
        *this,_Hashtable<unsigned_int,std::pair<unsigned_int_const,std::shared_ptr<CarbitECSDK::ECCustomManager::CustomDataResponseItem>>,std::allocator<std::pair<unsigned_int_const,std::shared_ptr<CarbitECSDK::ECCustomManager::CustomDataResponseItem>>>,std::__detail::_Select1st,std::equal_to<unsigned_int>,std::hash<unsigned_int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
              *param_2)

{
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  _Hashtable<unsigned_int,std::pair<unsigned_int_const,std::shared_ptr<CarbitECSDK::ECCustomManager::CustomDataResponseItem>>,std::allocator<std::pair<unsigned_int_const,std::shared_ptr<CarbitECSDK::ECCustomManager::CustomDataResponseItem>>>,std::__detail::_Select1st,std::equal_to<unsigned_int>,std::hash<unsigned_int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
  *p_Var1;
  _Hashtable<unsigned_int,std::pair<unsigned_int_const,std::shared_ptr<CarbitECSDK::ECCustomManager::CustomDataResponseItem>>,std::allocator<std::pair<unsigned_int_const,std::shared_ptr<CarbitECSDK::ECCustomManager::CustomDataResponseItem>>>,std::__detail::_Select1st,std::equal_to<unsigned_int>,std::hash<unsigned_int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
  *p_Var2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;

  uVar4 = *(undefined4 *)(this + 4);
  __aeabi_uidivmod(*(undefined4 *)(param_2 + 4),uVar4);
  iVar5 = *(int *)this;
  p_Var1 = *(_Hashtable<unsigned_int,std::pair<unsigned_int_const,std::shared_ptr<CarbitECSDK::ECCustomManager::CustomDataResponseItem>>,std::allocator<std::pair<unsigned_int_const,std::shared_ptr<CarbitECSDK::ECCustomManager::CustomDataResponseItem>>>,std::__detail::_Select1st,std::equal_to<unsigned_int>,std::hash<unsigned_int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
             **)(iVar5 + extraout_r1 * 4);
  p_Var2 = p_Var1;
  while (param_2 !=
         *(_Hashtable<unsigned_int,std::pair<unsigned_int_const,std::shared_ptr<CarbitECSDK::ECCustomManager::CustomDataResponseItem>>,std::allocator<std::pair<unsigned_int_const,std::shared_ptr<CarbitECSDK::ECCustomManager::CustomDataResponseItem>>>,std::__detail::_Select1st,std::equal_to<unsigned_int>,std::hash<unsigned_int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
           **)p_Var2) {
    p_Var2 = *(_Hashtable<unsigned_int,std::pair<unsigned_int_const,std::shared_ptr<CarbitECSDK::ECCustomManager::CustomDataResponseItem>>,std::allocator<std::pair<unsigned_int_const,std::shared_ptr<CarbitECSDK::ECCustomManager::CustomDataResponseItem>>>,std::__detail::_Select1st,std::equal_to<unsigned_int>,std::hash<unsigned_int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
               **)p_Var2;
  }
  iVar3 = *(int *)param_2;
  if (p_Var1 == p_Var2) {
    if (iVar3 == 0) {
      p_Var1 = p_Var2;
    }
    else {
      __aeabi_uidivmod(*(undefined4 *)(iVar3 + 4),uVar4);
      if (extraout_r1 == extraout_r1_01) goto LAB_0012236c;
      *(_Hashtable<unsigned_int,std::pair<unsigned_int_const,std::shared_ptr<CarbitECSDK::ECCustomManager::CustomDataResponseItem>>,std::allocator<std::pair<unsigned_int_const,std::shared_ptr<CarbitECSDK::ECCustomManager::CustomDataResponseItem>>>,std::__detail::_Select1st,std::equal_to<unsigned_int>,std::hash<unsigned_int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
        **)(iVar5 + extraout_r1_01 * 4) = p_Var2;
      p_Var1 = *(_Hashtable<unsigned_int,std::pair<unsigned_int_const,std::shared_ptr<CarbitECSDK::ECCustomManager::CustomDataResponseItem>>,std::allocator<std::pair<unsigned_int_const,std::shared_ptr<CarbitECSDK::ECCustomManager::CustomDataResponseItem>>>,std::__detail::_Select1st,std::equal_to<unsigned_int>,std::hash<unsigned_int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
                 **)(iVar5 + extraout_r1 * 4);
    }
    if (p_Var1 == this + 8) {
      *(int *)(this + 8) = iVar3;
    }
    *(undefined4 *)(iVar5 + extraout_r1 * 4) = 0;
    iVar3 = *(int *)param_2;
  }
  else if ((iVar3 != 0) &&
          (__aeabi_uidivmod(*(undefined4 *)(iVar3 + 4),uVar4), extraout_r1 != extraout_r1_00)) {
    *(_Hashtable<unsigned_int,std::pair<unsigned_int_const,std::shared_ptr<CarbitECSDK::ECCustomManager::CustomDataResponseItem>>,std::allocator<std::pair<unsigned_int_const,std::shared_ptr<CarbitECSDK::ECCustomManager::CustomDataResponseItem>>>,std::__detail::_Select1st,std::equal_to<unsigned_int>,std::hash<unsigned_int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
      **)(iVar5 + extraout_r1_00 * 4) = p_Var2;
    iVar3 = *(int *)param_2;
  }
LAB_0012236c:
  *(int *)p_Var2 = iVar3;
  uVar4 = *(undefined4 *)param_2;
  FUN_0011f450(param_2);
  *(int *)(this + 0xc) = *(int *)(this + 0xc) + -1;
  return uVar4;
}
