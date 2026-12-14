// 功能：std::_Hashtable<int,pair<int,int>>::_M_assign 的 lambda，复制源哈希表节点。
// 名称：_M_assign<std::_Hashtable<int,std::pair<int_const,int>,std::allocator<std::pair<int_const,int>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>::_M_assign(std::_Hashtable<int,std::pair<int_const,int>,std::allocator<std::pair<int_const,int>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>const&)::{lambda(std::__detail::_Hash_node<std::pair<int_const,int>,false>const*)#1}>
// 地址：0x5d7f0
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* void std::_Hashtable<int, std::pair<int const, int>, std::allocator<std::pair<int const, int> >,
   std::__detail::_Select1st, std::equal_to<int>, std::hash<int>, std::__detail::_Mod_range_hashing,
   std::__detail::_Default_ranged_hash, std::__detail::_Prime_rehash_policy,
   std::__detail::_Hashtable_traits<false, false, true> >::_M_assign<std::_Hashtable<int,
   std::pair<int const, int>, std::allocator<std::pair<int const, int> >, std::__detail::_Select1st,
   std::equal_to<int>, std::hash<int>, std::__detail::_Mod_range_hashing,
   std::__detail::_Default_ranged_hash, std::__detail::_Prime_rehash_policy,
   std::__detail::_Hashtable_traits<false, false, true> >::_M_assign(std::_Hashtable<int,
   std::pair<int const, int>, std::allocator<std::pair<int const, int> >, std::__detail::_Select1st,
   std::equal_to<int>, std::hash<int>, std::__detail::_Mod_range_hashing,
   std::__detail::_Default_ranged_hash, std::__detail::_Prime_rehash_policy,
   std::__detail::_Hashtable_traits<false, false, true> >
   const&)::{lambda(std::__detail::_Hash_node<std::pair<int const, int>, false>
   const*)#1}>(std::_Hashtable<int, std::pair<int const, int>, std::allocator<std::pair<int const,
   int> >, std::__detail::_Select1st, std::equal_to<int>, std::hash<int>,
   std::__detail::_Mod_range_hashing, std::__detail::_Default_ranged_hash,
   std::__detail::_Prime_rehash_policy, std::__detail::_Hashtable_traits<false, false, true> >
   const&, std::_Hashtable<int, std::pair<int const, int>, std::allocator<std::pair<int const, int>
   >, std::__detail::_Select1st, std::equal_to<int>, std::hash<int>,
   std::__detail::_Mod_range_hashing, std::__detail::_Default_ranged_hash,
   std::__detail::_Prime_rehash_policy, std::__detail::_Hashtable_traits<false, false, true>
   >::_M_assign(std::_Hashtable<int, std::pair<int const, int>, std::allocator<std::pair<int const,
   int> >, std::__detail::_Select1st, std::equal_to<int>, std::hash<int>,
   std::__detail::_Mod_range_hashing, std::__detail::_Default_ranged_hash,
   std::__detail::_Prime_rehash_policy, std::__detail::_Hashtable_traits<false, false, true> >
   const&)::{lambda(std::__detail::_Hash_node<std::pair<int const, int>, false> const*)#1} const&)
    */

void std::
     _Hashtable<int,std::pair<int_const,int>,std::allocator<std::pair<int_const,int>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
     ::
     _M_assign<std::_Hashtable<int,std::pair<int_const,int>,std::allocator<std::pair<int_const,int>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>::_M_assign(std::_Hashtable<int,std::pair<int_const,int>,std::allocator<std::pair<int_const,int>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>const&)::_lambda(std::__detail::_Hash_node<std::pair<int_const,int>,false>const*)_1_>
               (_Hashtable *param_1,
               _lambda_std____detail___Hash_node<std::pair<int_const,int>,false>_const___1_ *param_2
               )

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  _Hashtable *p_Var5;
  int iVar6;
  int extraout_r1;
  undefined4 uVar7;
  int extraout_r1_00;
  int *piVar8;

  if (*(int *)param_1 == 0) {
    if (*(int *)(param_1 + 4) == 1) {
      p_Var5 = param_1 + 0x18;
      *(undefined4 *)p_Var5 = 0;
    }
    else {
      p_Var5 = (_Hashtable *)FUN_0005b648();
    }
    *(_Hashtable **)param_1 = p_Var5;
  }
  piVar8 = *(int **)(param_2 + 8);
  if (piVar8 != (int *)0x0) {
    puVar1 = operator_new(0xc);
    iVar2 = piVar8[1];
    iVar6 = piVar8[2];
    *(undefined4 **)(param_1 + 8) = puVar1;
    *puVar1 = 0;
    puVar1[1] = iVar2;
    puVar1[2] = iVar6;
    __aeabi_uidivmod(iVar2,*(undefined4 *)(param_1 + 4));
    *(_Hashtable **)(*(int *)param_1 + extraout_r1 * 4) = param_1 + 8;
    for (piVar8 = (int *)*piVar8; piVar8 != (int *)0x0; piVar8 = (int *)*piVar8) {
      puVar3 = operator_new(0xc);
      uVar4 = piVar8[1];
      uVar7 = piVar8[2];
      *puVar3 = 0;
      puVar3[1] = uVar4;
      puVar3[2] = uVar7;
      *puVar1 = puVar3;
      __aeabi_uidivmod(puVar3[1],*(undefined4 *)(param_1 + 4));
      if (*(int *)(*(int *)param_1 + extraout_r1_00 * 4) == 0) {
        *(undefined4 **)(*(int *)param_1 + extraout_r1_00 * 4) = puVar1;
      }
      puVar1 = puVar3;
    }
  }
  return;
}
