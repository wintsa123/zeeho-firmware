// 功能：vector：重新分配存储空间并插入元素。
// 名称：_M_realloc_insert<std::unordered_map<int,CarbitECSDK::LicenseManager*,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,CarbitECSDK::LicenseManager*>>>>
// 地址：0x131658
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* void std::vector<std::unordered_map<int, CarbitECSDK::LicenseManager*, std::hash<int>,
   std::equal_to<int>, std::allocator<std::pair<int const, CarbitECSDK::LicenseManager*> > >,
   std::allocator<std::unordered_map<int, CarbitECSDK::LicenseManager*, std::hash<int>,
   std::equal_to<int>, std::allocator<std::pair<int const, CarbitECSDK::LicenseManager*> > > >
   >::_M_realloc_insert<std::unordered_map<int, CarbitECSDK::LicenseManager*, std::hash<int>,
   std::equal_to<int>, std::allocator<std::pair<int const, CarbitECSDK::LicenseManager*> > >
   >(__gnu_cxx::__normal_iterator<std::unordered_map<int, CarbitECSDK::LicenseManager*,
   std::hash<int>, std::equal_to<int>, std::allocator<std::pair<int const,
   CarbitECSDK::LicenseManager*> > >*, std::vector<std::unordered_map<int,
   CarbitECSDK::LicenseManager*, std::hash<int>, std::equal_to<int>, std::allocator<std::pair<int
   const, CarbitECSDK::LicenseManager*> > >, std::allocator<std::unordered_map<int,
   CarbitECSDK::LicenseManager*, std::hash<int>, std::equal_to<int>, std::allocator<std::pair<int
   const, CarbitECSDK::LicenseManager*> > > > > >, std::unordered_map<int,
   CarbitECSDK::LicenseManager*, std::hash<int>, std::equal_to<int>, std::allocator<std::pair<int
   const, CarbitECSDK::LicenseManager*> > >&&) */

void std::
     vector<std::unordered_map<int,CarbitECSDK::LicenseManager*,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,CarbitECSDK::LicenseManager*>>>,std::allocator<std::unordered_map<int,CarbitECSDK::LicenseManager*,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,CarbitECSDK::LicenseManager*>>>>>
     ::
     _M_realloc_insert<std::unordered_map<int,CarbitECSDK::LicenseManager*,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,CarbitECSDK::LicenseManager*>>>>
               (int *param_1,
               _Hashtable<int,std::pair<int_const,CarbitECSDK::LicenseManager*>,std::allocator<std::pair<int_const,CarbitECSDK::LicenseManager*>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
               *param_2)

{
  int iVar1;
  _Hashtable *p_Var2;
  uint uVar3;
  int iVar4;
  _Hashtable *p_Var5;
  _Hashtable<int,std::pair<int_const,CarbitECSDK::LicenseManager*>,std::allocator<std::pair<int_const,CarbitECSDK::LicenseManager*>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
  *p_Var6;
  _Hashtable *p_Var7;
  uint uVar8;
  _Hashtable *p_Var9;
  _Hashtable<int,std::pair<int_const,CarbitECSDK::LicenseManager*>,std::allocator<std::pair<int_const,CarbitECSDK::LicenseManager*>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
  *p_Var10;

  iVar1 = *param_1;
  iVar4 = param_1[1] - iVar1 >> 2;
  uVar3 = iVar4 * -0x49249249;
  if (uVar3 == 0) {
    uVar8 = 1;
LAB_00131760:
    uVar8 = uVar8 * 0x1c;
LAB_0013168c:
    p_Var2 = operator_new(uVar8);
    p_Var9 = p_Var2 + uVar8;
    p_Var5 = p_Var2 + 0x1c;
  }
  else {
    uVar8 = iVar4 * 0x6db6db6e;
    if ((uVar8 < uVar3) || (0x9249249 < uVar8)) {
      uVar8 = 0xfffffffc;
      goto LAB_0013168c;
    }
    if (uVar8 != 0) goto LAB_00131760;
    p_Var5 = (_Hashtable *)&DAT_0000001c;
    p_Var9 = (_Hashtable *)0x0;
    p_Var2 = (_Hashtable *)0x0;
  }
  if (p_Var2 + ((int)param_2 - iVar1) != (_Hashtable *)0x0) {
    _Hashtable<int,std::pair<int_const,CarbitECSDK::LicenseManager*>,std::allocator<std::pair<int_const,CarbitECSDK::LicenseManager*>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
    ::_Hashtable(p_Var2 + ((int)param_2 - iVar1));
  }
  p_Var10 = (_Hashtable<int,std::pair<int_const,CarbitECSDK::LicenseManager*>,std::allocator<std::pair<int_const,CarbitECSDK::LicenseManager*>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
             *)*param_1;
  if (p_Var10 == param_2) {
    p_Var6 = (_Hashtable<int,std::pair<int_const,CarbitECSDK::LicenseManager*>,std::allocator<std::pair<int_const,CarbitECSDK::LicenseManager*>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
              *)param_1[1];
    if (param_2 == p_Var6) goto LAB_00131748;
LAB_001316fa:
    p_Var7 = p_Var5;
    p_Var10 = param_2;
    do {
      p_Var10 = p_Var10 + 0x1c;
      if (p_Var7 != (_Hashtable *)0x0) {
        _Hashtable<int,std::pair<int_const,CarbitECSDK::LicenseManager*>,std::allocator<std::pair<int_const,CarbitECSDK::LicenseManager*>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
        ::_Hashtable(p_Var7);
      }
      p_Var7 = p_Var7 + 0x1c;
    } while (p_Var10 != p_Var6);
    p_Var6 = param_2 + 0x1c;
    param_2 = (_Hashtable<int,std::pair<int_const,CarbitECSDK::LicenseManager*>,std::allocator<std::pair<int_const,CarbitECSDK::LicenseManager*>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
               *)param_1[1];
    p_Var5 = p_Var5 + ((((uint)((int)p_Var10 - (int)p_Var6) >> 2) * 0x36db6db7 & 0x3fffffff) + 1) *
                      0x1c;
  }
  else {
    p_Var6 = p_Var10;
    p_Var5 = p_Var2;
    do {
      p_Var6 = p_Var6 + 0x1c;
      if (p_Var5 != (_Hashtable *)0x0) {
        _Hashtable<int,std::pair<int_const,CarbitECSDK::LicenseManager*>,std::allocator<std::pair<int_const,CarbitECSDK::LicenseManager*>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
        ::_Hashtable(p_Var5);
      }
      p_Var5 = p_Var5 + 0x1c;
    } while (param_2 != p_Var6);
    p_Var6 = (_Hashtable<int,std::pair<int_const,CarbitECSDK::LicenseManager*>,std::allocator<std::pair<int_const,CarbitECSDK::LicenseManager*>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
              *)param_1[1];
    p_Var5 = p_Var2 + ((((uint)((int)param_2 - (int)(p_Var10 + 0x1c)) >> 2) * 0x36db6db7 &
                       0x3fffffff) + 1) * 0x1c + 0x1c;
    if (p_Var6 != param_2) goto LAB_001316fa;
  }
  p_Var10 = (_Hashtable<int,std::pair<int_const,CarbitECSDK::LicenseManager*>,std::allocator<std::pair<int_const,CarbitECSDK::LicenseManager*>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
             *)*param_1;
  if ((_Hashtable<int,std::pair<int_const,CarbitECSDK::LicenseManager*>,std::allocator<std::pair<int_const,CarbitECSDK::LicenseManager*>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
       *)*param_1 != param_2) {
    do {
      p_Var6 = p_Var10 + 0x1c;
      _Hashtable<int,std::pair<int_const,CarbitECSDK::LicenseManager*>,std::allocator<std::pair<int_const,CarbitECSDK::LicenseManager*>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
      ::~_Hashtable(p_Var10);
      p_Var10 = p_Var6;
    } while (param_2 != p_Var6);
    param_2 = (_Hashtable<int,std::pair<int_const,CarbitECSDK::LicenseManager*>,std::allocator<std::pair<int_const,CarbitECSDK::LicenseManager*>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
               *)*param_1;
  }
LAB_00131748:
  if (param_2 !=
      (_Hashtable<int,std::pair<int_const,CarbitECSDK::LicenseManager*>,std::allocator<std::pair<int_const,CarbitECSDK::LicenseManager*>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
       *)0x0) {
    operator_delete(param_2);
  }
  *param_1 = (int)p_Var2;
  param_1[1] = (int)p_Var5;
  param_1[2] = (int)p_Var9;
  return;
}
