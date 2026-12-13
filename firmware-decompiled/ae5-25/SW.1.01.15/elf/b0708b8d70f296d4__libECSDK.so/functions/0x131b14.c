// 功能：vector：在末尾就地构造元素。
// 名称：emplace_back<std::unordered_map<std::__cxx11::string,int,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,int>>>>
// 地址：0x131b14
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* void std::vector<std::unordered_map<std::__cxx11::string, int, std::hash<std::__cxx11::string >,
   std::equal_to<std::__cxx11::string >, std::allocator<std::pair<std::__cxx11::string const, int> >
   >, std::allocator<std::unordered_map<std::__cxx11::string, int, std::hash<std::__cxx11::string >,
   std::equal_to<std::__cxx11::string >, std::allocator<std::pair<std::__cxx11::string const, int> >
   > > >::emplace_back<std::unordered_map<std::__cxx11::string, int, std::hash<std::__cxx11::string
   >, std::equal_to<std::__cxx11::string >, std::allocator<std::pair<std::__cxx11::string const,
   int> > > >(std::unordered_map<std::__cxx11::string, int, std::hash<std::__cxx11::string >,
   std::equal_to<std::__cxx11::string >, std::allocator<std::pair<std::__cxx11::string const, int> >
   >&&) */

void std::
     vector<std::unordered_map<std::__cxx11::string,int,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,int>>>,std::allocator<std::unordered_map<std::__cxx11::string,int,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,int>>>>>
     ::
     emplace_back<std::unordered_map<std::__cxx11::string,int,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,int>>>>
               (unordered_map *param_1)

{
  _Hashtable *p_Var1;
  uint uVar2;
  _Hashtable *p_Var3;
  int iVar4;
  int iVar5;
  _Hashtable *p_Var6;
  _Hashtable *p_Var7;
  uint uVar8;
  _Hashtable *p_Var9;
  _Hashtable *p_Var10;
  _Hashtable *p_Var11;

  p_Var3 = *(_Hashtable **)(param_1 + 4);
  if (p_Var3 != *(_Hashtable **)(param_1 + 8)) {
    iVar4 = 0;
    if (p_Var3 != (_Hashtable *)0x0) {
      _Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,int>,std::allocator<std::pair<std::__cxx11::string_const,int>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
      ::_Hashtable(p_Var3);
      iVar4 = *(int *)(param_1 + 4);
    }
    *(int *)(param_1 + 4) = iVar4 + 0x1c;
    return;
  }
  iVar4 = *(int *)param_1;
  iVar5 = *(int *)(param_1 + 4) - iVar4 >> 2;
  uVar2 = iVar5 * -0x49249249;
  if (uVar2 == 0) {
    uVar8 = 1;
LAB_00131ae8:
    uVar8 = uVar8 * 0x1c;
LAB_00131a14:
    p_Var1 = operator_new(uVar8);
    p_Var9 = p_Var1 + uVar8;
    p_Var6 = p_Var1 + 0x1c;
  }
  else {
    uVar8 = iVar5 * 0x6db6db6e;
    if ((uVar8 < uVar2) || (0x9249249 < uVar8)) {
      uVar8 = 0xfffffffc;
      goto LAB_00131a14;
    }
    if (uVar8 != 0) goto LAB_00131ae8;
    p_Var6 = (_Hashtable *)&DAT_0000001c;
    p_Var9 = (_Hashtable *)0x0;
    p_Var1 = (_Hashtable *)0x0;
  }
  if (p_Var1 + ((int)p_Var3 - iVar4) != (_Hashtable *)0x0) {
    _Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,int>,std::allocator<std::pair<std::__cxx11::string_const,int>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
    ::_Hashtable(p_Var1 + ((int)p_Var3 - iVar4));
  }
  p_Var10 = *(_Hashtable **)param_1;
  if (p_Var10 == p_Var3) {
    p_Var11 = *(_Hashtable **)(param_1 + 4);
    if (p_Var3 == p_Var11) goto LAB_00131ad0;
LAB_00131a82:
    p_Var10 = p_Var6;
    p_Var7 = p_Var3;
    do {
      p_Var7 = p_Var7 + 0x1c;
      if (p_Var10 != (_Hashtable *)0x0) {
        _Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,int>,std::allocator<std::pair<std::__cxx11::string_const,int>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
        ::_Hashtable(p_Var10);
      }
      p_Var10 = p_Var10 + 0x1c;
    } while (p_Var7 != p_Var11);
    p_Var10 = p_Var3 + 0x1c;
    p_Var3 = *(_Hashtable **)(param_1 + 4);
    p_Var6 = p_Var6 + ((((uint)((int)p_Var7 - (int)p_Var10) >> 2) * 0x36db6db7 & 0x3fffffff) + 1) *
                      0x1c;
  }
  else {
    p_Var6 = p_Var10;
    p_Var11 = p_Var1;
    do {
      p_Var6 = p_Var6 + 0x1c;
      if (p_Var11 != (_Hashtable *)0x0) {
        _Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,int>,std::allocator<std::pair<std::__cxx11::string_const,int>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
        ::_Hashtable(p_Var11);
      }
      p_Var11 = p_Var11 + 0x1c;
    } while (p_Var3 != p_Var6);
    p_Var11 = *(_Hashtable **)(param_1 + 4);
    p_Var6 = p_Var1 + ((((uint)((int)p_Var3 - (int)(p_Var10 + 0x1c)) >> 2) * 0x36db6db7 & 0x3fffffff
                       ) + 1) * 0x1c + 0x1c;
    if (p_Var11 != p_Var3) goto LAB_00131a82;
  }
  p_Var10 = *(_Hashtable **)param_1;
  if (*(_Hashtable **)param_1 != p_Var3) {
    do {
      p_Var11 = p_Var10 + 0x1c;
      _Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,int>,std::allocator<std::pair<std::__cxx11::string_const,int>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
      ::~_Hashtable((_Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,int>,std::allocator<std::pair<std::__cxx11::string_const,int>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
                     *)p_Var10);
      p_Var10 = p_Var11;
    } while (p_Var3 != p_Var11);
    p_Var3 = *(_Hashtable **)param_1;
  }
LAB_00131ad0:
  if (p_Var3 != (_Hashtable *)0x0) {
    operator_delete(p_Var3);
  }
  *(_Hashtable **)param_1 = p_Var1;
  *(_Hashtable **)(param_1 + 4) = p_Var6;
  *(_Hashtable **)(param_1 + 8) = p_Var9;
  return;
}
