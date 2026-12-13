// 功能：ECCustomManager：处理 CustomDataCheckTimeout 事件。
// 名称：onCustomDataCheckTimeout
// 地址：0x120a7c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::ECCustomManager::onCustomDataCheckTimeout(void*) */

void CarbitECSDK::ECCustomManager::onCustomDataCheckTimeout(void *param_1)

{
  char cVar1;
  pthread_mutex_t *__mutex;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  char *pcVar6;

  pcVar6 = (char *)((int)param_1 + 0x20);
  ecLog(1,2,"INFO","[ECCustomManager]onCustomDataCheckTimeout: begin");
LAB_00120aa0:
  DataMemoryBarrier(0x1b);
  cVar1 = *pcVar6;
  DataMemoryBarrier(0x1b);
  do {
    if (cVar1 == '\0') {
LAB_00120b48:
      ecLog(1,2,"INFO","[ECCustomManager]onCustomDataCheckTimeout: end");
      return;
    }
    iVar4 = 0;
    while( true ) {
      DataMemoryBarrier(0x1b);
      DataMemoryBarrier(0x1b);
      if (iVar4 == 10 || *pcVar6 == '\0') break;
      iVar4 = iVar4 + 1;
      Util::sleep(100);
    }
    DataMemoryBarrier(0x1b);
    DataMemoryBarrier(0x1b);
    if (*pcVar6 == '\0') goto LAB_00120b48;
    __mutex = (pthread_mutex_t *)((int)param_1 + 0x40);
    if (__mutex == (pthread_mutex_t *)0x0) {
                    /* WARNING: Subroutine does not return */
      std::__throw_system_error(1);
    }
    iVar4 = pthread_mutex_lock(__mutex);
    if (iVar4 != 0) {
                    /* WARNING: Subroutine does not return */
      std::__throw_system_error(iVar4);
    }
    piVar5 = *(int **)((int)param_1 + 0x2c);
joined_r0x00120b06:
    if (piVar5 != (int *)0x0) {
      do {
        iVar4 = piVar5[2];
        iVar3 = *(int *)(iVar4 + 4);
        if (iVar3 != -1) {
          if (iVar3 < 1) goto LAB_00120b5e;
          *(int *)(iVar4 + 4) = iVar3 + -1;
        }
        piVar5 = (int *)*piVar5;
        if (piVar5 == (int *)0x0) break;
      } while( true );
    }
    if (__mutex == (pthread_mutex_t *)0x0) goto LAB_00120aa0;
    pthread_mutex_unlock(__mutex);
    DataMemoryBarrier(0x1b);
    cVar1 = *pcVar6;
    DataMemoryBarrier(0x1b);
  } while( true );
LAB_00120b5e:
  piVar2 = *(int **)(iVar4 + 8);
  if ((piVar2 != (int *)0x0) &&
     (*(code **)(*piVar2 + 0x10) != ECCustomProtocol::ICustomDataResponse::onTimeout)) {
    (**(code **)(*piVar2 + 0x10))(piVar2,piVar5[1]);
  }
  piVar5 = (int *)std::
                  _Hashtable<unsigned_int,std::pair<unsigned_int_const,std::shared_ptr<CarbitECSDK::ECCustomManager::CustomDataResponseItem>>,std::allocator<std::pair<unsigned_int_const,std::shared_ptr<CarbitECSDK::ECCustomManager::CustomDataResponseItem>>>,std::__detail::_Select1st,std::equal_to<unsigned_int>,std::hash<unsigned_int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
                  ::erase((_Hashtable<unsigned_int,std::pair<unsigned_int_const,std::shared_ptr<CarbitECSDK::ECCustomManager::CustomDataResponseItem>>,std::allocator<std::pair<unsigned_int_const,std::shared_ptr<CarbitECSDK::ECCustomManager::CustomDataResponseItem>>>,std::__detail::_Select1st,std::equal_to<unsigned_int>,std::hash<unsigned_int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
                           *)((int)param_1 + 0x24),piVar5);
  goto joined_r0x00120b06;
}
