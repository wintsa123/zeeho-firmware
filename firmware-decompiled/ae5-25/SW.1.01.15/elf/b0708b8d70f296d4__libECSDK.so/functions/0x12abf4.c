// 功能：EventManager：添加 Listener。
// 名称：addListener
// 地址：0x12abf4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::EventManager::addListener(std::__cxx11::string, std::function<bool
   (std::shared_ptr<CarbitECSDK::AEvent> const&)>&) */

void __thiscall
CarbitECSDK::EventManager::addListener(EventManager *this,string *param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  undefined4 uVar4;
  _Hash_node *p_Var5;
  uint extraout_r1;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  code *pcVar9;
  undefined4 local_38;
  undefined4 uStack_34;
  code *local_30;
  undefined4 local_2c;

  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(this + 0xb4));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  uVar2 = std::_Hash_bytes(*(void **)param_2,*(uint *)(param_2 + 4),0xc70f6907);
  __aeabi_uidivmod(uVar2,*(undefined4 *)(this + 0xd0));
  piVar3 = (int *)std::
                  _Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::function<bool(std::shared_ptr<CarbitECSDK::AEvent>const&)>>,std::allocator<std::pair<std::__cxx11::string_const,std::function<bool(std::shared_ptr<CarbitECSDK::AEvent>const&)>>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
                  ::_M_find_before_node
                            ((_Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::function<bool(std::shared_ptr<CarbitECSDK::AEvent>const&)>>,std::allocator<std::pair<std::__cxx11::string_const,std::function<bool(std::shared_ptr<CarbitECSDK::AEvent>const&)>>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
                              *)(this + 0xcc),extraout_r1,param_2,uVar2);
  if ((piVar3 == (int *)0x0) || (iVar1 = *piVar3, iVar1 == 0)) {
    p_Var5 = operator_new(0x30);
    iVar1 = *(int *)param_2;
    iVar8 = *(int *)(param_2 + 4);
    *(undefined4 *)p_Var5 = 0;
    *(_Hash_node **)(p_Var5 + 4) = p_Var5 + 0xc;
    FUN_001225b4(p_Var5 + 4,iVar1,iVar8 + iVar1);
    *(undefined4 *)(p_Var5 + 0x24) = 0;
    iVar1 = std::
            _Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::function<bool(std::shared_ptr<CarbitECSDK::AEvent>const&)>>,std::allocator<std::pair<std::__cxx11::string_const,std::function<bool(std::shared_ptr<CarbitECSDK::AEvent>const&)>>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
            ::_M_insert_unique_node
                      ((_Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::function<bool(std::shared_ptr<CarbitECSDK::AEvent>const&)>>,std::allocator<std::pair<std::__cxx11::string_const,std::function<bool(std::shared_ptr<CarbitECSDK::AEvent>const&)>>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
                        *)(this + 0xcc),extraout_r1,uVar2,p_Var5);
  }
  local_30 = (code *)0x0;
  if (*(code **)(param_3 + 8) != (code *)0x0) {
    (**(code **)(param_3 + 8))(&local_38,param_3,2);
    local_30 = *(code **)(param_3 + 8);
    local_2c = *(undefined4 *)(param_3 + 0xc);
  }
  uVar7 = *(undefined4 *)(iVar1 + 0x28);
  uVar4 = *(undefined4 *)(iVar1 + 0x1c);
  uVar6 = *(undefined4 *)(iVar1 + 0x20);
  pcVar9 = *(code **)(iVar1 + 0x24);
  *(undefined4 *)(iVar1 + 0x1c) = local_38;
  *(undefined4 *)(iVar1 + 0x20) = uStack_34;
  *(code **)(iVar1 + 0x24) = local_30;
  *(undefined4 *)(iVar1 + 0x28) = local_2c;
  local_38 = uVar4;
  uStack_34 = uVar6;
  local_30 = pcVar9;
  local_2c = uVar7;
  if (pcVar9 != (code *)0x0) {
    (*pcVar9)(&local_38,&local_38,3);
  }
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0xb4));
  return;
}
