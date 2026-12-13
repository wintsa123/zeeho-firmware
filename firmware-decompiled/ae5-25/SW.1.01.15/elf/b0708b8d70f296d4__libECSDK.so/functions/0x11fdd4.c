// 功能：ECCustomManager：处理 CustomDataSended 事件。
// 名称：onCustomDataSended
// 地址：0x11fdd4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x001201f6) */
/* WARNING: Removing unreachable block (ram,0x00120202) */
/* WARNING: Removing unreachable block (ram,0x001202ae) */
/* WARNING: Removing unreachable block (ram,0x0012021e) */
/* WARNING: Removing unreachable block (ram,0x0012022c) */
/* WARNING: Removing unreachable block (ram,0x001203f0) */
/* WARNING: Removing unreachable block (ram,0x001203f8) */
/* WARNING: Removing unreachable block (ram,0x0012038c) */
/* WARNING: Removing unreachable block (ram,0x00120398) */
/* WARNING: Removing unreachable block (ram,0x0012023c) */
/* WARNING: Removing unreachable block (ram,0x00120248) */
/* WARNING: Removing unreachable block (ram,0x00120256) */
/* WARNING: Removing unreachable block (ram,0x00120274) */
/* WARNING: Removing unreachable block (ram,0x00120282) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* CarbitECSDK::ECCustomManager::onCustomDataSended(void*) */

void CarbitECSDK::ECCustomManager::onCustomDataSended(void *param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  int extraout_r1;
  int extraout_r1_00;
  uint extraout_r2;
  char *pcVar6;
  undefined4 *puVar7;
  int *piVar8;
  int *piVar9;
  undefined4 local_1054;
  uint local_1050;
  int local_104c;
  bool local_1045;
  int local_1044;
  AEvent *local_1040;
  int *local_103c;
  uint *local_1038;
  int *local_1034;
  timespec local_1030;
  pthread_mutex_t *local_1028;
  uint local_1024;
  pthread_mutex_t local_1020 [170];

  pcVar6 = (char *)((int)param_1 + 0x20);
  ecLog(1,2,"INFO","[ECCustomManager]onCustomDataSended: begin");
  do {
    DataMemoryBarrier(0x1b);
    DataMemoryBarrier(0x1b);
    if (*pcVar6 == '\0') {
LAB_0012031c:
      ecLog(1,2,"INFO","[ECCustomManager]onCustomDataSended: end");
      return;
    }
    local_1028 = (pthread_mutex_t *)((int)param_1 + 0x110);
    local_103c = (int *)0x0;
    local_1040 = (AEvent *)0x0;
    local_1024 = local_1024 & 0xffffff00;
    if (local_1028 == (pthread_mutex_t *)0x0) {
                    /* WARNING: Subroutine does not return */
      std::__throw_system_error(1);
    }
    iVar2 = pthread_mutex_lock(local_1028);
    if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
      std::__throw_system_error(iVar2);
    }
    local_1024 = CONCAT31(local_1024._1_3_,1);
    while( true ) {
      piVar9 = local_103c;
      DataMemoryBarrier(0x1b);
      DataMemoryBarrier(0x1b);
      if ((*pcVar6 == '\0') || (*(int *)((int)param_1 + 100) != *(int *)((int)param_1 + 0x74)))
      break;
      std::chrono::_V2::system_clock::now((system_clock *)&local_1050);
      iVar2 = local_1050 + 1000000000;
      iVar3 = local_104c + (uint)(0xc46535ff < local_1050);
      local_1030.tv_sec = __aeabi_ldivmod(iVar2,iVar3,1000000000,0);
      __aeabi_ldivmod(iVar2,iVar3,1000000000,0);
      local_1030.tv_nsec = extraout_r2;
      pthread_cond_timedwait((pthread_cond_t *)((int)param_1 + 0xb0),local_1028,&local_1030);
      std::chrono::_V2::system_clock::now((system_clock *)&local_1050);
    }
    DataMemoryBarrier(0x1b);
    DataMemoryBarrier(0x1b);
    if (*pcVar6 == '\0') {
      if (((char)local_1024 != '\0') && (local_1028 != (pthread_mutex_t *)0x0)) {
        pthread_mutex_unlock(local_1028);
        piVar9 = local_103c;
      }
      local_103c = piVar9;
      if (piVar9 != (int *)0x0) {
        piVar8 = piVar9 + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar8);
          iVar2 = *piVar8;
          bVar1 = (bool)hasExclusiveAccess(piVar8);
        } while (!bVar1);
        *piVar8 = iVar2 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar2 == 1) {
          (**(code **)(*piVar9 + 8))(piVar9);
          DataMemoryBarrier(0x1b);
          piVar8 = piVar9 + 2;
          do {
            ExclusiveAccess(piVar8);
            iVar2 = *piVar8;
            bVar1 = (bool)hasExclusiveAccess(piVar8);
          } while (!bVar1);
          *piVar8 = iVar2 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar2 == 1) {
            (**(code **)(*piVar9 + 0xc))(piVar9);
          }
        }
      }
      goto LAB_0012031c;
    }
    puVar7 = *(undefined4 **)((int)param_1 + 100);
    local_1040 = (AEvent *)*puVar7;
    piVar8 = (int *)puVar7[1];
    if (piVar8 != local_103c) {
      if (piVar8 == (int *)0x0) {
        if (local_103c != (int *)0x0) goto LAB_0011ff1c;
      }
      else {
        piVar4 = piVar8 + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar4);
          bVar1 = (bool)hasExclusiveAccess(piVar4);
        } while (!bVar1);
        *piVar4 = *piVar4 + 1;
        DataMemoryBarrier(0x1b);
        if (local_103c != (int *)0x0) {
LAB_0011ff1c:
          piVar4 = local_103c + 1;
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar4);
            iVar2 = *piVar4;
            bVar1 = (bool)hasExclusiveAccess(piVar4);
          } while (!bVar1);
          *piVar4 = iVar2 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar2 == 1) {
            (**(code **)(*local_103c + 8))(local_103c);
            DataMemoryBarrier(0x1b);
            piVar4 = piVar9 + 2;
            do {
              ExclusiveAccess(piVar4);
              iVar2 = *piVar4;
              bVar1 = (bool)hasExclusiveAccess(piVar4);
            } while (!bVar1);
            *piVar4 = iVar2 + -1;
            DataMemoryBarrier(0x1b);
            if (iVar2 == 1) {
              (**(code **)(*piVar9 + 0xc))(piVar9);
            }
          }
        }
        puVar7 = *(undefined4 **)((int)param_1 + 100);
      }
      local_103c = piVar8;
    }
    if (puVar7 == (undefined4 *)(*(int *)((int)param_1 + 0x6c) + -8)) {
      std::
      deque<std::shared_ptr<CarbitECSDK::AEvent>,std::allocator<std::shared_ptr<CarbitECSDK::AEvent>>>
      ::_M_pop_front_aux((deque<std::shared_ptr<CarbitECSDK::AEvent>,std::allocator<std::shared_ptr<CarbitECSDK::AEvent>>>
                          *)((int)param_1 + 0x5c));
    }
    else {
      piVar9 = (int *)puVar7[1];
      if (piVar9 != (int *)0x0) {
        piVar8 = piVar9 + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar8);
          iVar2 = *piVar8;
          bVar1 = (bool)hasExclusiveAccess(piVar8);
        } while (!bVar1);
        *piVar8 = iVar2 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar2 == 1) {
          (**(code **)(*piVar9 + 8))(piVar9);
          DataMemoryBarrier(0x1b);
          piVar8 = piVar9 + 2;
          do {
            ExclusiveAccess(piVar8);
            iVar2 = *piVar8;
            bVar1 = (bool)hasExclusiveAccess(piVar8);
          } while (!bVar1);
          *piVar8 = iVar2 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar2 == 1) {
            (**(code **)(*piVar9 + 0xc))(piVar9);
          }
        }
        puVar7 = *(undefined4 **)((int)param_1 + 100);
      }
      *(undefined4 **)((int)param_1 + 100) = puVar7 + 2;
    }
    if (((char)local_1024 != '\0') && (local_1028 != (pthread_mutex_t *)0x0)) {
      pthread_mutex_unlock(local_1028);
    }
    local_1034 = (int *)0x0;
    local_1038 = (uint *)0x0;
    piVar9 = operator_new(0x18);
    piVar9[1] = 1;
    piVar9[2] = 1;
    *piVar9 = (int)&PTR___Sp_counted_ptr_inplace_00321edc;
    ABuffer::ABuffer((ABuffer *)(piVar9 + 3),0);
    local_1034 = piVar9;
    local_1038 = (uint *)(**(code **)(*piVar9 + 0x10))(piVar9,&std::_Sp_make_shared_tag::typeinfo);
    local_1020[0].__data.__lock = 0x53716572;
    local_1024 = 6;
    local_1020[0].__data.__count._0_3_ = 0x7165;
    local_1028 = local_1020;
    AEvent::findInt32(local_1040,(string *)&local_1028,&local_1044);
    if (local_1028 != local_1020) {
      operator_delete(local_1028);
    }
    makeCustomDataBuffer(param_1,(shared_ptr *)&local_1040,(shared_ptr *)&local_1038);
    local_1045 = true;
    if ((local_1038[2] == 0) || (*local_1038 == 0)) {
      local_1054 = 0xffffffff;
      local_1028 = (pthread_mutex_t *)0x6c696166;
      local_1024._0_1_ = 'e';
      local_1024._1_1_ = 'd';
      local_1024._2_1_ = ' ';
      local_1024._3_1_ = 't';
      local_1020[0].__data.__lock._0_1_ = 'o';
      local_1020[0].__data.__lock._1_1_ = ' ';
      local_1020[0].__data.__lock._2_1_ = 'a';
      local_1020[0].__data.__lock._3_1_ = 'l';
      local_1020[0].__data.__count._0_1_ = 'l';
      local_1020[0].__data.__count._1_1_ = 'o';
      local_1020[0].__data.__count._2_1_ = 'c';
      local_1020[0].__data.__count._3_1_ = 'a';
      local_1020[0].__data.__owner._0_1_ = 't';
      local_1020[0].__data.__owner._1_1_ = 'e';
      local_1020[0].__data.__owner._2_1_ = ' ';
      local_1020[0].__data.__owner._3_1_ = 'm';
      local_1020[0].__data.__kind._0_1_ = 'e';
      local_1020[0].__data.__kind._1_1_ = 'm';
      local_1020[0].__data.__kind._2_1_ = 'o';
      local_1020[0].__data.__kind._3_1_ = 'r';
      local_1020[0].__data.__nusers._0_2_ = 0x79;
LAB_00120044:
      local_1030.tv_sec = (int)param_1 + 0x40;
      local_1030.tv_nsec = local_1030.tv_nsec & 0xffffff00;
      iVar3 = pthread_mutex_lock((pthread_mutex_t *)local_1030.tv_sec);
      iVar2 = local_1044;
      if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
        std::__throw_system_error(iVar3);
      }
      uVar5 = *(undefined4 *)((int)param_1 + 0x28);
      local_1030.tv_nsec = CONCAT31(local_1030.tv_nsec._1_3_,1);
      __aeabi_uidivmod();
      piVar9 = *(int **)(*(int *)((int)param_1 + 0x24) + extraout_r1 * 4);
      if (piVar9 != (int *)0x0) {
        iVar3 = ((int *)*piVar9)[1];
        piVar8 = (int *)*piVar9;
        do {
          if (iVar2 == iVar3) {
            iVar3 = *piVar9;
            if (iVar3 != 0) {
              piVar9 = *(int **)(*(int *)(iVar3 + 8) + 8);
              if ((piVar9 != (int *)0x0) &&
                 (*(code **)(*piVar9 + 0xc) != ECCustomProtocol::ICustomDataResponse::onError)) {
                (**(code **)(*piVar9 + 0xc))(piVar9,iVar2,local_1054,(string *)&local_1028);
              }
              std::
              _Hashtable<unsigned_int,std::pair<unsigned_int_const,std::shared_ptr<CarbitECSDK::ECCustomManager::CustomDataResponseItem>>,std::allocator<std::pair<unsigned_int_const,std::shared_ptr<CarbitECSDK::ECCustomManager::CustomDataResponseItem>>>,std::__detail::_Select1st,std::equal_to<unsigned_int>,std::hash<unsigned_int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
              ::erase((_Hashtable<unsigned_int,std::pair<unsigned_int_const,std::shared_ptr<CarbitECSDK::ECCustomManager::CustomDataResponseItem>>,std::allocator<std::pair<unsigned_int_const,std::shared_ptr<CarbitECSDK::ECCustomManager::CustomDataResponseItem>>>,std::__detail::_Select1st,std::equal_to<unsigned_int>,std::hash<unsigned_int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
                       *)((int)param_1 + 0x24),iVar3);
              if ((char)local_1030.tv_nsec == '\0') goto LAB_001200f4;
            }
            break;
          }
          piVar4 = (int *)*piVar8;
          if (piVar4 == (int *)0x0) break;
          iVar3 = piVar4[1];
          __aeabi_uidivmod(iVar3,uVar5);
          piVar9 = piVar8;
          piVar8 = piVar4;
        } while (extraout_r1 == extraout_r1_00);
      }
      if ((pthread_mutex_t *)local_1030.tv_sec != (pthread_mutex_t *)0x0) {
        pthread_mutex_unlock((pthread_mutex_t *)local_1030.tv_sec);
      }
    }
    else {
      std::call_once<void(&)()>
                ((once_flag *)&Singleton<CarbitECSDK::ECSDKImp>::sOnceFlag,
                 Singleton<CarbitECSDK::ECSDKImp>::createInstance);
      iVar2 = ECSDKImp::sendCustomDataToPhone
                        (Singleton<CarbitECSDK::ECSDKImp>::sInstance,(void *)local_1038[2],
                         *local_1038,&local_1045);
      if (iVar2 != 0) {
        if (local_1045 == false) {
          local_1054 = 0xfffffffd;
          memcpy((string *)&local_1028,
                 "The version of phone app does not support the function of custom protocol",0x4a);
        }
        else {
          local_1054 = 0xfffffffe;
          local_1028 = (pthread_mutex_t *)0x6c696166;
          local_1024._0_1_ = 'e';
          local_1024._1_1_ = 'd';
          local_1024._2_1_ = ' ';
          local_1024._3_1_ = 't';
          local_1020[0].__data.__lock._0_1_ = 'o';
          local_1020[0].__data.__lock._1_1_ = ' ';
          local_1020[0].__data.__lock._2_1_ = 's';
          local_1020[0].__data.__lock._3_1_ = 'e';
          local_1020[0].__data.__count._0_1_ = 'n';
          local_1020[0].__data.__count._1_1_ = 'd';
          local_1020[0].__data.__count._2_1_ = ' ';
          local_1020[0].__data.__count._3_1_ = 't';
          local_1020[0].__data.__owner._0_1_ = 'o';
          local_1020[0].__data.__owner._1_1_ = ' ';
          local_1020[0].__data.__owner._2_1_ = 'p';
          local_1020[0].__data.__owner._3_1_ = 'h';
          local_1020[0].__data.__kind._0_1_ = 'o';
          local_1020[0].__data.__kind._1_1_ = 'n';
          local_1020[0].__data.__kind._2_1_ = 'e';
          local_1020[0].__data.__kind._3_1_ = '\0';
        }
        goto LAB_00120044;
      }
    }
LAB_001200f4:
    piVar9 = local_1034;
    if (local_1034 != (int *)0x0) {
      piVar8 = local_1034 + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar8);
        iVar2 = *piVar8;
        bVar1 = (bool)hasExclusiveAccess(piVar8);
      } while (!bVar1);
      *piVar8 = iVar2 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar2 == 1) {
        (**(code **)(*local_1034 + 8))(local_1034);
        DataMemoryBarrier(0x1b);
        piVar8 = piVar9 + 2;
        do {
          ExclusiveAccess(piVar8);
          iVar2 = *piVar8;
          bVar1 = (bool)hasExclusiveAccess(piVar8);
        } while (!bVar1);
        *piVar8 = iVar2 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar2 == 1) {
          (**(code **)(*piVar9 + 0xc))(piVar9);
        }
      }
    }
    piVar9 = local_103c;
    if (local_103c != (int *)0x0) {
      piVar8 = local_103c + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar8);
        iVar2 = *piVar8;
        bVar1 = (bool)hasExclusiveAccess(piVar8);
      } while (!bVar1);
      *piVar8 = iVar2 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar2 == 1) {
        (**(code **)(*local_103c + 8))(local_103c);
        DataMemoryBarrier(0x1b);
        piVar8 = piVar9 + 2;
        do {
          ExclusiveAccess(piVar8);
          iVar2 = *piVar8;
          bVar1 = (bool)hasExclusiveAccess(piVar8);
        } while (!bVar1);
        *piVar8 = iVar2 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar2 == 1) {
          (**(code **)(*piVar9 + 0xc))(piVar9);
        }
      }
    }
  } while( true );
}
