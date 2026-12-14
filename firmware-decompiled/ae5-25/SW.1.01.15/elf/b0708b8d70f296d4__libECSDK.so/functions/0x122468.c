// 功能：实现 _M_rehash：处理相关业务逻辑；调用 __throw_bad_alloc、operator_new、memset、__aeabi_uidivmod、operator_delete，操作全局量 LAB_001224ba、LAB_001224ea，根据条件分支处理，包含循环遍历。
// 名称：_M_rehash
// 地址：0x122468
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::_Hashtable<unsigned int, std::pair<unsigned int const,
   std::shared_ptr<CarbitECSDK::ECCustomManager::CustomDataResponseItem> >,
   std::allocator<std::pair<unsigned int const,
   std::shared_ptr<CarbitECSDK::ECCustomManager::CustomDataResponseItem> > >,
   std::__detail::_Select1st, std::equal_to<unsigned int>, std::hash<unsigned int>,
   std::__detail::_Mod_range_hashing, std::__detail::_Default_ranged_hash,
   std::__detail::_Prime_rehash_policy, std::__detail::_Hashtable_traits<false, false, true>
   >::_M_rehash(unsigned int, unsigned int const&) */

void std::
     _Hashtable<unsigned_int,std::pair<unsigned_int_const,std::shared_ptr<CarbitECSDK::ECCustomManager::CustomDataResponseItem>>,std::allocator<std::pair<unsigned_int_const,std::shared_ptr<CarbitECSDK::ECCustomManager::CustomDataResponseItem>>>,std::__detail::_Select1st,std::equal_to<unsigned_int>,std::hash<unsigned_int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
     ::_M_rehash(uint param_1,uint *param_2)

{
  undefined4 *__s;
  int extraout_r1;
  int *piVar1;
  int *piVar2;
  int iVar3;

  if (param_2 == (uint *)0x1) {
    __s = (undefined4 *)(param_1 + 0x18);
    *__s = 0;
  }
  else {
    if ((uint *)0x3fffffff < param_2) {
                    /* WARNING: Subroutine does not return */
      __throw_bad_alloc();
    }
    __s = operator_new((int)param_2 << 2);
    memset(__s,0,(int)param_2 << 2);
  }
  piVar2 = *(int **)(param_1 + 8);
  *(undefined4 *)(param_1 + 8) = 0;
  if (piVar2 != (int *)0x0) {
    iVar3 = 0;
    do {
      while( true ) {
        __aeabi_uidivmod(piVar2[1],param_2);
        piVar1 = (int *)*piVar2;
        if ((int *)__s[extraout_r1] == (int *)0x0) break;
        *piVar2 = *(int *)__s[extraout_r1];
        *(int **)__s[extraout_r1] = piVar2;
LAB_001224ba:
        piVar2 = piVar1;
        if (piVar1 == (int *)0x0) goto LAB_001224ea;
      }
      *piVar2 = *(int *)(param_1 + 8);
      *(int **)(param_1 + 8) = piVar2;
      __s[extraout_r1] = param_1 + 8;
      if (*piVar2 == 0) {
        iVar3 = extraout_r1;
        goto LAB_001224ba;
      }
      __s[iVar3] = piVar2;
      piVar2 = piVar1;
      iVar3 = extraout_r1;
    } while (piVar1 != (int *)0x0);
  }
LAB_001224ea:
  if (*(void **)param_1 != (void *)(param_1 + 0x18)) {
    operator_delete(*(void **)param_1);
  }
  *(undefined4 **)param_1 = __s;
  *(uint **)(param_1 + 4) = param_2;
  return;
}
