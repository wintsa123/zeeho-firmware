// 功能：实现 postLicenseEvent：设置、写入或发送数据；调用 block、CarbitECSDK::LicenseManager::postLicenseEvent、ecLog、pthread_mutex_lock、std::__throw_system_error，使用字符串 "INFO"，并访问全局量 DAT_0029ecec，根据条件分支处理。
// 名称：postLicenseEvent
// 地址：0x12dd64
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0012de56) */
/* CarbitECSDK::LicenseManager::postLicenseEvent(int const&, int const&,
   CarbitECSDK::ECCarAuthQueryType, std::shared_ptr<CarbitECSDK::AEvent> const&) */

void CarbitECSDK::LicenseManager::postLicenseEvent
               (int *param_1,int *param_2,int param_3,shared_ptr *param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int extraout_r1;
  int extraout_r1_00;
  int *piVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  undefined4 uVar9;
  int *piVar10;

  iVar2 = *param_2;
  iVar8 = param_3;
  ecLog(1,2,"INFO","[LicenseManager]postLicenseEvent id = %d, channel = %d, queryType = %d",*param_1
        ,iVar2,param_3);
  iVar3 = pthread_mutex_lock((pthread_mutex_t *)mLicenseManagerMutex);
  uVar1 = mLicenseManagerList._0_4_;
  if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar3);
  }
  iVar3 = *param_2;
  param_3 = param_3 * 0x1c;
  uVar9 = *(undefined4 *)(mLicenseManagerList._0_4_ + param_3 + 4);
  __aeabi_uidivmod(iVar3,uVar9);
  piVar7 = *(int **)(*(int *)(uVar1 + param_3) + extraout_r1 * 4);
  if (piVar7 != (int *)0x0) {
    iVar6 = ((int *)*piVar7)[1];
    piVar10 = (int *)*piVar7;
    do {
      if (iVar6 == iVar3) {
        if (*piVar7 != 0) {
          piVar7 = (int *)std::__detail::
                          _Map_base<int,std::pair<int_const,unsigned_int>,std::allocator<std::pair<int_const,unsigned_int>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>,true>
                          ::operator[]((int *)(mLicenseCheckSerial._0_4_ + param_3));
          if (*piVar7 == *param_1) {
            puVar4 = (undefined4 *)
                     std::__detail::
                     _Map_base<int,std::pair<int_const,CarbitECSDK::LicenseManager*>,std::allocator<std::pair<int_const,CarbitECSDK::LicenseManager*>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>,true>
                     ::operator[]((int *)(mLicenseManagerList._0_4_ + param_3));
            postLicenseEvent((LicenseManager *)*puVar4,param_4);
          }
          else {
            iVar8 = *param_2;
            puVar4 = (undefined4 *)
                     std::__detail::
                     _Map_base<int,std::pair<int_const,unsigned_int>,std::allocator<std::pair<int_const,unsigned_int>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>,true>
                     ::operator[]((int *)(mLicenseCheckSerial._0_4_ + param_3));
            ecLog(1,3,&DAT_0029ecec,
                  "[LicenseManager]postLicenseEvent channel = %d: the checkSerial not match, currentCheckSerial = %d, serial of postEvent= %d"
                  ,iVar8,*puVar4,*param_1);
          }
          goto LAB_0012de52;
        }
        break;
      }
      piVar5 = (int *)*piVar10;
      if (piVar5 == (int *)0x0) break;
      iVar6 = piVar5[1];
      __aeabi_uidivmod(iVar6,uVar9);
      piVar7 = piVar10;
      piVar10 = piVar5;
    } while (extraout_r1 == extraout_r1_00);
  }
  ecLog(1,3,&DAT_0029ecec,"[LicenseManager]postLicenseEvent channel = %d: not license object",iVar3,
        iVar2,iVar8);
LAB_0012de52:
  pthread_mutex_unlock((pthread_mutex_t *)mLicenseManagerMutex);
  return;
}
