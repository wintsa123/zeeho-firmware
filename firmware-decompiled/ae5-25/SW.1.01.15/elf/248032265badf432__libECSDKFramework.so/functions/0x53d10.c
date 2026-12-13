// 功能：_Map_base：按下标访问元素。
// 名称：operator[]
// 地址：0x53d10
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* std::__detail::_Map_base<std::__cxx11::string, std::pair<std::__cxx11::string const,
   std::__cxx11::string >, std::allocator<std::pair<std::__cxx11::string const, std::__cxx11::string
   > >, std::__detail::_Select1st, std::equal_to<std::__cxx11::string >,
   std::hash<std::__cxx11::string >, std::__detail::_Mod_range_hashing,
   std::__detail::_Default_ranged_hash, std::__detail::_Prime_rehash_policy,
   std::__detail::_Hashtable_traits<true, false, true>, true>::operator[](std::__cxx11::string
   const&) */

int std::__detail::
    _Map_base<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>,true>
    ::operator[](string *param_1)

{
  uint uVar1;
  int iVar2;
  _Hash_node *p_Var3;
  int *in_r1;
  uint extraout_r1;
  uint extraout_r1_00;
  size_t __n;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  undefined4 uVar8;
  uint uVar9;

  uVar1 = std::_Hash_bytes((void *)*in_r1,in_r1[1],0xc70f6907);
  uVar8 = *(undefined4 *)(param_1 + 4);
  __aeabi_uidivmod(uVar1,uVar8);
  piVar7 = *(int **)(*(int *)param_1 + extraout_r1 * 4);
  if (piVar7 != (int *)0x0) {
    uVar9 = ((int *)*piVar7)[0xd];
    piVar4 = (int *)*piVar7;
    do {
      piVar6 = piVar4;
      if (((uVar1 == uVar9) && (__n = in_r1[1], __n == piVar6[2])) &&
         ((__n == 0 || (iVar2 = memcmp((void *)*in_r1,(void *)piVar6[1],__n), iVar2 == 0)))) {
        if (*piVar7 != 0) {
          return *piVar7 + 0x1c;
        }
        break;
      }
      piVar4 = (int *)*piVar6;
      if (piVar4 == (int *)0x0) break;
      uVar9 = piVar4[0xd];
      __aeabi_uidivmod(uVar9,uVar8);
      piVar7 = piVar6;
    } while (extraout_r1 == extraout_r1_00);
  }
  p_Var3 = operator_new(0x38);
  *(undefined4 *)p_Var3 = 0;
  iVar5 = *in_r1;
  iVar2 = in_r1[1];
  *(_Hash_node **)(p_Var3 + 4) = p_Var3 + 0xc;
  FUN_00051820(p_Var3 + 4,iVar5,iVar2 + iVar5);
  *(_Hash_node **)(p_Var3 + 0x1c) = p_Var3 + 0x24;
  *(undefined4 *)(p_Var3 + 0x20) = 0;
  p_Var3[0x24] = (_Hash_node)0x0;
  iVar2 = _Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
          ::_M_insert_unique_node
                    ((_Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
                      *)param_1,extraout_r1,uVar1,p_Var3);
  return iVar2 + 0x1c;
}
