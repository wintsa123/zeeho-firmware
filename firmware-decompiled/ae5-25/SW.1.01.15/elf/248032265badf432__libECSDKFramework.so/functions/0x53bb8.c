// 功能：功能未能确认；可见对 __aeabi_uidivmod 的调用。
// 名称：_M_rehash
// 地址：0x53bb8
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* std::_Hashtable<std::__cxx11::string, std::pair<std::__cxx11::string const, std::__cxx11::string
   >, std::allocator<std::pair<std::__cxx11::string const, std::__cxx11::string > >,
   std::__detail::_Select1st, std::equal_to<std::__cxx11::string >, std::hash<std::__cxx11::string
   >, std::__detail::_Mod_range_hashing, std::__detail::_Default_ranged_hash,
   std::__detail::_Prime_rehash_policy, std::__detail::_Hashtable_traits<true, false, true>
   >::_M_rehash(unsigned int, unsigned int const&) */

void std::
     _Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
     ::_M_rehash(uint param_1,uint *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int extraout_r1;
  int *piVar5;

  if (param_2 == (uint *)0x1) {
    puVar4 = (undefined4 *)(param_1 + 0x18);
    *puVar4 = 0;
  }
  else {
    puVar4 = (undefined4 *)FUN_00051884(param_2);
  }
  piVar5 = *(int **)(param_1 + 8);
  *(undefined4 *)(param_1 + 8) = 0;
  iVar3 = 0;
  while (iVar2 = iVar3, piVar1 = piVar5, piVar1 != (int *)0x0) {
    __aeabi_uidivmod(piVar1[0xd],param_2);
    piVar5 = (int *)*piVar1;
    if ((undefined4 *)puVar4[extraout_r1] == (undefined4 *)0x0) {
      *piVar1 = *(undefined4 *)(param_1 + 8);
      *(int **)(param_1 + 8) = piVar1;
      puVar4[extraout_r1] = param_1 + 8;
      iVar3 = extraout_r1;
      if (*piVar1 != 0) {
        puVar4[iVar2] = piVar1;
        iVar3 = extraout_r1;
      }
    }
    else {
      *piVar1 = *(undefined4 *)puVar4[extraout_r1];
      *(int **)puVar4[extraout_r1] = piVar1;
      iVar3 = iVar2;
    }
  }
  if (*(void **)param_1 != (void *)(param_1 + 0x18)) {
    operator_delete(*(void **)param_1);
  }
  *(undefined4 **)param_1 = puVar4;
  *(uint **)(param_1 + 4) = param_2;
  return;
}
