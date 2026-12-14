// 功能：实现 touchLoop：处理相关业务逻辑；调用 block、CarbitECSDK::P2CService::touchLoop、ecLog、memset、DataMemoryBarrier，使用字符串 "DEBUG"，并访问全局量 LAB_00112132，根据条件分支处理。
// 名称：touchLoop
// 地址：0x111dcc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x001120d4) */
/* WARNING: Removing unreachable block (ram,0x00112108) */
/* WARNING: Removing unreachable block (ram,0x00112116) */
/* WARNING: Removing unreachable block (ram,0x001120dc) */
/* WARNING: Removing unreachable block (ram,0x001120ea) */
/* CarbitECSDK::P2CService::touchLoop(void*) */

void CarbitECSDK::P2CService::touchLoop(void *param_1)

{
  ushort uVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var6;
  int *piVar7;
  uint uVar8;
  uint *puVar9;
  ushort *puVar10;
  char *pcVar11;
  int iVar12;
  int *piVar13;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *this;
  ushort *puVar14;
  uint local_68;
  int local_64;
  pthread_mutex_t *local_60;
  char local_5c;
  timespec local_58;
  ushort local_50;
  ushort local_4e;
  ushort local_4c;

  pcVar11 = (char *)((int)param_1 + 0x5c);
  ecLog(1,1,"DEBUG","[P2CService]touchLoop: begin");
  memset(&local_50,0,0x26);
  do {
    DataMemoryBarrier(0x1b);
    DataMemoryBarrier(0x1b);
    if (*pcVar11 == '\0') {
LAB_00112132:
      ecLog(1,1,"DEBUG","[P2CService]touchLoop: end");
      return;
    }
    std::call_once<void(&)()>
              ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
               Singleton<CarbitECSDK::ECContext>::createInstance);
    iVar3 = ECContext::getTransportLoop(Singleton<CarbitECSDK::ECContext>::sInstance);
    if (iVar3 == 0) goto LAB_00112132;
    local_60 = (pthread_mutex_t *)((int)param_1 + 0x278);
    local_5c = 0;
    if (local_60 == (pthread_mutex_t *)0x0) {
                    /* WARNING: Subroutine does not return */
      std::__throw_system_error(1);
    }
    iVar3 = pthread_mutex_lock(local_60);
    if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
      std::__throw_system_error(iVar3);
    }
    local_5c = '\x01';
    while( true ) {
      DataMemoryBarrier(0x1b);
      DataMemoryBarrier(0x1b);
      if (*pcVar11 == '\0') break;
      std::call_once<void(&)()>
                ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                 Singleton<CarbitECSDK::ECContext>::createInstance);
      iVar3 = ECContext::getTransportLoop(Singleton<CarbitECSDK::ECContext>::sInstance);
      if ((iVar3 == 0) || (*(int *)((int)param_1 + 0x118) != *(int *)((int)param_1 + 0x108))) break;
      std::chrono::_V2::system_clock::now((system_clock *)&local_68);
      iVar3 = local_68 + 1000000000;
      iVar12 = local_64 + (uint)(0xc46535ff < local_68);
      local_58.tv_sec = __aeabi_ldivmod(iVar3,iVar12,1000000000,0);
      __aeabi_ldivmod(iVar3,iVar12,1000000000,0);
      pthread_cond_timedwait((pthread_cond_t *)((int)param_1 + 0x1e8),local_60,&local_58);
      std::chrono::_V2::system_clock::now((system_clock *)&local_68);
    }
    DataMemoryBarrier(0x1b);
    DataMemoryBarrier(0x1b);
    if (*pcVar11 == '\0') {
LAB_00112126:
      if (local_5c != '\0') {
        std::unique_lock<std::mutex>::unlock((unique_lock<std::mutex> *)&local_60);
      }
      goto LAB_00112132;
    }
    std::call_once<void(&)()>
              ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
               Singleton<CarbitECSDK::ECContext>::createInstance);
    iVar3 = ECContext::getTransportLoop(Singleton<CarbitECSDK::ECContext>::sInstance);
    if (iVar3 == 0) goto LAB_00112126;
    puVar5 = *(undefined4 **)((int)param_1 + 0x108);
    puVar9 = (uint *)*puVar5;
    this = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)puVar5[1];
    if (this == (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
      if (puVar5 == (undefined4 *)(*(int *)((int)param_1 + 0x110) + -8)) goto LAB_001120ca;
LAB_00111f86:
      *(undefined4 **)((int)param_1 + 0x108) = puVar5 + 2;
    }
    else {
      p_Var6 = this + 4;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(p_Var6);
        bVar2 = (bool)hasExclusiveAccess(p_Var6);
      } while (!bVar2);
      *(int *)p_Var6 = *(int *)p_Var6 + 1;
      DataMemoryBarrier(0x1b);
      puVar5 = *(undefined4 **)((int)param_1 + 0x108);
      if (puVar5 != (undefined4 *)(*(int *)((int)param_1 + 0x110) + -8)) {
        piVar13 = (int *)puVar5[1];
        if (piVar13 != (int *)0x0) {
          piVar7 = piVar13 + 1;
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar7);
            iVar3 = *piVar7;
            bVar2 = (bool)hasExclusiveAccess(piVar7);
          } while (!bVar2);
          *piVar7 = iVar3 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar3 == 1) {
            (**(code **)(*piVar13 + 8))(piVar13);
            DataMemoryBarrier(0x1b);
            piVar7 = piVar13 + 2;
            do {
              ExclusiveAccess(piVar7);
              iVar3 = *piVar7;
              bVar2 = (bool)hasExclusiveAccess(piVar7);
            } while (!bVar2);
            *piVar7 = iVar3 + -1;
            DataMemoryBarrier(0x1b);
            if (iVar3 == 1) {
              (**(code **)(*piVar13 + 0xc))(piVar13);
            }
          }
          puVar5 = *(undefined4 **)((int)param_1 + 0x108);
        }
        goto LAB_00111f86;
      }
LAB_001120ca:
      std::
      deque<std::shared_ptr<CarbitECSDK::ABuffer>,std::allocator<std::shared_ptr<CarbitECSDK::ABuffer>>>
      ::_M_pop_front_aux((deque<std::shared_ptr<CarbitECSDK::ABuffer>,std::allocator<std::shared_ptr<CarbitECSDK::ABuffer>>>
                          *)((int)param_1 + 0x100));
    }
    if ((local_5c != '\0') && (local_60 != (pthread_mutex_t *)0x0)) {
      pthread_mutex_unlock(local_60);
    }
    uVar4 = *puVar9;
    uVar8 = uVar4 / 10;
    if (uVar4 == uVar8 * 10) {
      puVar10 = (ushort *)puVar9[2];
      if (uVar8 != 0) {
        puVar14 = puVar10 + uVar8 * 5;
        do {
          while (*puVar10 == 4) {
            uVar4 = (uint)puVar10[4];
            if (uVar4 < 0x41a) {
              iVar3 = uVar4 - 0x412;
            }
            else {
              iVar3 = uVar4 - 0x418;
            }
            std::call_once<void(&)()>
                      ((once_flag *)&Singleton<CarbitECSDK::ECSDKImp>::sOnceFlag,
                       Singleton<CarbitECSDK::ECSDKImp>::createInstance);
            (**(code **)(*Singleton<CarbitECSDK::ECSDKImp>::sInstance + 0x50))
                      (Singleton<CarbitECSDK::ECSDKImp>::sInstance,iVar3);
            puVar10 = puVar10 + 5;
            if (puVar14 == puVar10) goto LAB_00112030;
          }
          local_50 = puVar10[1];
          local_4e = puVar10[2];
          local_4c = puVar10[3];
          uVar1 = *puVar10;
          std::call_once<void(&)()>
                    ((once_flag *)&Singleton<CarbitECSDK::ECSDKImp>::sOnceFlag,
                     Singleton<CarbitECSDK::ECSDKImp>::createInstance);
          (**(code **)(*Singleton<CarbitECSDK::ECSDKImp>::sInstance + 0x54))
                    (Singleton<CarbitECSDK::ECSDKImp>::sInstance,&local_50,uVar1 - 1);
          puVar10 = puVar10 + 5;
        } while (puVar14 != puVar10);
      }
LAB_00112030:
      if (this != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
        p_Var6 = this + 4;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(p_Var6);
          iVar3 = *(int *)p_Var6;
          bVar2 = (bool)hasExclusiveAccess(p_Var6);
        } while (!bVar2);
        *(int *)p_Var6 = iVar3 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar3 == 1) {
          (**(code **)(*(int *)this + 8))(this);
          DataMemoryBarrier(0x1b);
          p_Var6 = this + 8;
          do {
            ExclusiveAccess(p_Var6);
            iVar3 = *(int *)p_Var6;
            bVar2 = (bool)hasExclusiveAccess(p_Var6);
          } while (!bVar2);
          *(int *)p_Var6 = iVar3 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar3 == 1) {
            (**(code **)(*(int *)this + 0xc))(this);
          }
        }
      }
    }
    else {
      ecLog(1,3,&DAT_0029ecec,"[P2CService]touchLoop: AppScreenEvent data error");
      if (this != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
        std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(this);
      }
    }
  } while( true );
}
