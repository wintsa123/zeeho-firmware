// 功能：实现 _M_rehash：处理相关业务逻辑；调用 __throw_bad_alloc、operator_new、memset、__aeabi_uidivmod、operator_delete，操作全局量 LAB_0012ae76、LAB_0012aea6，根据条件分支处理，包含循环遍历。
// 名称：_M_rehash
// 地址：0x12ae24
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::_Hashtable<std::__cxx11::string, std::pair<std::__cxx11::string const, std::function<bool
   (std::shared_ptr<CarbitECSDK::AEvent> const&)> >, std::allocator<std::pair<std::__cxx11::string
   const, std::function<bool (std::shared_ptr<CarbitECSDK::AEvent> const&)> > >,
   std::__detail::_Select1st, std::equal_to<std::__cxx11::string >, std::hash<std::__cxx11::string
   >, std::__detail::_Mod_range_hashing, std::__detail::_Default_ranged_hash,
   std::__detail::_Prime_rehash_policy, std::__detail::_Hashtable_traits<true, false, true>
   >::_M_rehash(unsigned int, unsigned int const&) */

void std::
     _Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::function<bool(std::shared_ptr<CarbitECSDK::AEvent>const&)>>,std::allocator<std::pair<std::__cxx11::string_const,std::function<bool(std::shared_ptr<CarbitECSDK::AEvent>const&)>>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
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
        __aeabi_uidivmod(piVar2[0xb],param_2);
        piVar1 = (int *)*piVar2;
        if ((int *)__s[extraout_r1] == (int *)0x0) break;
        *piVar2 = *(int *)__s[extraout_r1];
        *(int **)__s[extraout_r1] = piVar2;
LAB_0012ae76:
        piVar2 = piVar1;
        if (piVar1 == (int *)0x0) goto LAB_0012aea6;
      }
      *piVar2 = *(int *)(param_1 + 8);
      *(int **)(param_1 + 8) = piVar2;
      __s[extraout_r1] = param_1 + 8;
      if (*piVar2 == 0) {
        iVar3 = extraout_r1;
        goto LAB_0012ae76;
      }
      __s[iVar3] = piVar2;
      piVar2 = piVar1;
      iVar3 = extraout_r1;
    } while (piVar1 != (int *)0x0);
  }
LAB_0012aea6:
  if (*(void **)param_1 != (void *)(param_1 + 0x18)) {
    operator_delete(*(void **)param_1);
  }
  *(undefined4 **)param_1 = __s;
  *(uint **)(param_1 + 4) = param_2;
  return;
}
