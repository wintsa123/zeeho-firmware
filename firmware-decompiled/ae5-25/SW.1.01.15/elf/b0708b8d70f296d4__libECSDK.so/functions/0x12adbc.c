// 功能：实现 _M_find_before_node：查询、读取或获取所需数据；调用 memcmp、__aeabi_uidivmod，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：_M_find_before_node
// 地址：0x12adbc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::_Hashtable<std::__cxx11::string, std::pair<std::__cxx11::string const, std::function<bool
   (std::shared_ptr<CarbitECSDK::AEvent> const&)> >, std::allocator<std::pair<std::__cxx11::string
   const, std::function<bool (std::shared_ptr<CarbitECSDK::AEvent> const&)> > >,
   std::__detail::_Select1st, std::equal_to<std::__cxx11::string >, std::hash<std::__cxx11::string
   >, std::__detail::_Mod_range_hashing, std::__detail::_Default_ranged_hash,
   std::__detail::_Prime_rehash_policy, std::__detail::_Hashtable_traits<true, false, true>
   >::_M_find_before_node(unsigned int, std::__cxx11::string const&, unsigned int) const */

int * __thiscall
std::
_Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::function<bool(std::shared_ptr<CarbitECSDK::AEvent>const&)>>,std::allocator<std::pair<std::__cxx11::string_const,std::function<bool(std::shared_ptr<CarbitECSDK::AEvent>const&)>>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
::_M_find_before_node
          (_Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::function<bool(std::shared_ptr<CarbitECSDK::AEvent>const&)>>,std::allocator<std::pair<std::__cxx11::string_const,std::function<bool(std::shared_ptr<CarbitECSDK::AEvent>const&)>>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
           *this,uint param_1,string *param_2,uint param_3)

{
  int iVar1;
  uint extraout_r1;
  size_t __n;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;

  piVar5 = *(int **)(*(int *)this + param_1 * 4);
  if (piVar5 != (int *)0x0) {
    uVar2 = ((int *)*piVar5)[0xb];
    piVar3 = (int *)*piVar5;
    while (((piVar4 = piVar3, uVar2 != param_3 || (__n = *(size_t *)(param_2 + 4), __n != piVar4[2])
            ) || ((__n != 0 && (iVar1 = memcmp(*(void **)param_2,(void *)piVar4[1],__n), iVar1 != 0)
                  )))) {
      piVar3 = (int *)*piVar4;
      if (piVar3 == (int *)0x0) {
        return (int *)0x0;
      }
      uVar2 = piVar3[0xb];
      __aeabi_uidivmod(uVar2,*(undefined4 *)(this + 4));
      piVar5 = piVar4;
      if (param_1 != extraout_r1) {
        return (int *)0x0;
      }
    }
  }
  return piVar5;
}
