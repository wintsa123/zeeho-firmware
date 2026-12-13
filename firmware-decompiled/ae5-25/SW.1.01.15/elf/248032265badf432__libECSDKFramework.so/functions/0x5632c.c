// 功能：功能未能确认；可见对 DataMemoryBarrier、ExclusiveAccess 的调用。
// 名称：run
// 地址：0x5632c
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00056634) */
/* WARNING: Removing unreachable block (ram,0x00056640) */
/* WARNING: Removing unreachable block (ram,0x0005668c) */
/* WARNING: Removing unreachable block (ram,0x0005669a) */
/* WARNING: Removing unreachable block (ram,0x0005658c) */
/* WARNING: Removing unreachable block (ram,0x000565a0) */
/* WARNING: Removing unreachable block (ram,0x000565ae) */
/* WARNING: Removing unreachable block (ram,0x000565c4) */
/* WARNING: Removing unreachable block (ram,0x0005667c) */
/* WARNING: Removing unreachable block (ram,0x0005668a) */
/* WARNING: Removing unreachable block (ram,0x0005664e) */
/* WARNING: Removing unreachable block (ram,0x00056778) */
/* WARNING: Removing unreachable block (ram,0x00056786) */
/* WARNING: Removing unreachable block (ram,0x000567ba) */
/* WARNING: Removing unreachable block (ram,0x000567c6) */
/* ECSDKFrameWork::CallBackEventManager::run() */

void __thiscall ECSDKFrameWork::CallBackEventManager::run(CallBackEventManager *this)

{
  CallBackEventManager CVar1;
  bool bVar2;
  AEvent *pAVar3;
  undefined4 uVar4;
  int iVar5;
  AEvent *pAVar6;
  undefined4 *puVar7;
  int *piVar8;
  int *piVar9;
  AEvent *pAVar10;
  uint local_48;
  int local_44;
  AEvent *local_40;
  AEvent *local_3c;
  pthread_mutex_t *local_38;
  char local_34;
  timespec local_30;

  local_40 = (AEvent *)0x0;
  local_3c = (AEvent *)0x0;
LAB_00056354:
  CVar1 = this[0x54];
  pAVar10 = local_3c;
  do {
    local_3c = pAVar10;
    if (CVar1 == (CallBackEventManager)0x0) {
      if (pAVar10 == (AEvent *)0x0) {
        return;
      }
      pAVar3 = pAVar10 + 4;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(pAVar3);
        iVar5 = *(int *)pAVar3;
        bVar2 = (bool)hasExclusiveAccess(pAVar3);
      } while (!bVar2);
      *(int *)pAVar3 = iVar5 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar5 != 1) {
        return;
      }
      (**(code **)(*(int *)pAVar10 + 8))(pAVar10);
      DataMemoryBarrier(0x1b);
      pAVar3 = pAVar10 + 8;
      do {
        ExclusiveAccess(pAVar3);
        iVar5 = *(int *)pAVar3;
        bVar2 = (bool)hasExclusiveAccess(pAVar3);
      } while (!bVar2);
      *(int *)pAVar3 = iVar5 + -1;
LAB_00056536:
      DataMemoryBarrier(0x1b);
      if (iVar5 == 1) {
        (**(code **)(*(int *)pAVar10 + 0xc))(pAVar10);
        return;
      }
      return;
    }
    local_34 = 0;
    local_38 = (pthread_mutex_t *)(this + 8);
    pAVar3 = (AEvent *)pthread_mutex_lock(local_38);
    pAVar10 = local_3c;
    if (pAVar3 != (AEvent *)0x0) {
                    /* WARNING: Subroutine does not return */
      std::__throw_system_error((int)pAVar3);
    }
    local_34 = '\x01';
    local_40 = pAVar3;
    if (local_3c != (AEvent *)0x0) {
      pAVar6 = local_3c + 4;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(pAVar6);
        iVar5 = *(int *)pAVar6;
        bVar2 = (bool)hasExclusiveAccess(pAVar6);
      } while (!bVar2);
      *(int *)pAVar6 = iVar5 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar5 == 1) {
        iVar5 = *(int *)local_3c;
        local_3c = pAVar3;
        (**(code **)(iVar5 + 8))(pAVar10);
        DataMemoryBarrier(0x1b);
        pAVar3 = pAVar10 + 8;
        do {
          ExclusiveAccess(pAVar3);
          iVar5 = *(int *)pAVar3;
          bVar2 = (bool)hasExclusiveAccess(pAVar3);
        } while (!bVar2);
        *(int *)pAVar3 = iVar5 + -1;
        DataMemoryBarrier(0x1b);
        pAVar3 = local_3c;
        if (iVar5 == 1) {
          (**(code **)(*(int *)pAVar10 + 0xc))(pAVar10);
          pAVar3 = local_3c;
        }
      }
    }
    local_3c = pAVar3;
    puVar7 = *(undefined4 **)(this + 0x60);
    if (puVar7 == *(undefined4 **)(this + 0x70)) {
      if (this[0x54] != (CallBackEventManager)0x0) {
        do {
          std::chrono::_V2::system_clock::now();
          iVar5 = local_44 + (uint)(0xf4143dff < local_48);
          local_30.tv_sec = __aeabi_ldivmod(local_48 + 200000000,iVar5,1000000000,0);
          __aeabi_ldivmod(local_48 + 200000000,iVar5,1000000000,0);
          pthread_cond_timedwait((pthread_cond_t *)(this + 0x20),local_38,&local_30);
          std::chrono::_V2::system_clock::now();
          puVar7 = *(undefined4 **)(this + 0x60);
          if (puVar7 != *(undefined4 **)(this + 0x70)) goto LAB_00056422;
        } while (this[0x54] != (CallBackEventManager)0x0);
      }
    }
    else {
LAB_00056422:
      pAVar10 = local_3c;
      local_40 = (AEvent *)*puVar7;
      pAVar3 = (AEvent *)puVar7[1];
      if (pAVar3 != local_3c) {
        if (pAVar3 != (AEvent *)0x0) {
          pAVar6 = pAVar3 + 4;
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(pAVar6);
            bVar2 = (bool)hasExclusiveAccess(pAVar6);
          } while (!bVar2);
          *(int *)pAVar6 = *(int *)pAVar6 + 1;
          DataMemoryBarrier(0x1b);
        }
        if (local_3c != (AEvent *)0x0) {
          pAVar6 = local_3c + 4;
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(pAVar6);
            iVar5 = *(int *)pAVar6;
            bVar2 = (bool)hasExclusiveAccess(pAVar6);
          } while (!bVar2);
          *(int *)pAVar6 = iVar5 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar5 == 1) {
            (**(code **)(*(int *)local_3c + 8))(local_3c);
            DataMemoryBarrier(0x1b);
            pAVar6 = pAVar10 + 8;
            do {
              ExclusiveAccess(pAVar6);
              iVar5 = *(int *)pAVar6;
              bVar2 = (bool)hasExclusiveAccess(pAVar6);
            } while (!bVar2);
            *(int *)pAVar6 = iVar5 + -1;
            DataMemoryBarrier(0x1b);
            if (iVar5 == 1) {
              (**(code **)(*(int *)pAVar10 + 0xc))(pAVar10);
            }
          }
        }
        local_3c = pAVar3;
      }
      iVar5 = *(int *)(this + 0x60);
      piVar9 = *(int **)(iVar5 + 4);
      if (iVar5 == *(int *)(this + 0x68) + -8) {
        if (piVar9 != (int *)0x0) {
          piVar8 = piVar9 + 1;
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar8);
            iVar5 = *piVar8;
            bVar2 = (bool)hasExclusiveAccess(piVar8);
          } while (!bVar2);
          *piVar8 = iVar5 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar5 == 1) {
            (**(code **)(*piVar9 + 8))(piVar9);
            DataMemoryBarrier(0x1b);
            piVar8 = piVar9 + 2;
            do {
              ExclusiveAccess(piVar8);
              iVar5 = *piVar8;
              bVar2 = (bool)hasExclusiveAccess(piVar8);
            } while (!bVar2);
            *piVar8 = iVar5 + -1;
            DataMemoryBarrier(0x1b);
            if (iVar5 == 1) {
              (**(code **)(*piVar9 + 0xc))(piVar9);
            }
          }
        }
        operator_delete(*(void **)(this + 100));
        iVar5 = *(int *)(*(int *)(this + 0x6c) + 4);
        *(int *)(this + 0x6c) = *(int *)(this + 0x6c) + 4;
        *(int *)(this + 0x60) = iVar5;
        *(int *)(this + 100) = iVar5;
        *(int *)(this + 0x68) = iVar5 + 0x200;
      }
      else {
        if (piVar9 != (int *)0x0) {
          piVar8 = piVar9 + 1;
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar8);
            iVar5 = *piVar8;
            bVar2 = (bool)hasExclusiveAccess(piVar8);
          } while (!bVar2);
          *piVar8 = iVar5 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar5 == 1) {
            (**(code **)(*piVar9 + 8))(piVar9);
            DataMemoryBarrier(0x1b);
            piVar8 = piVar9 + 2;
            do {
              ExclusiveAccess(piVar8);
              iVar5 = *piVar8;
              bVar2 = (bool)hasExclusiveAccess(piVar8);
            } while (!bVar2);
            *piVar8 = iVar5 + -1;
            DataMemoryBarrier(0x1b);
            if (iVar5 == 1) {
              (**(code **)(*piVar9 + 0xc))(piVar9);
            }
          }
          iVar5 = *(int *)(this + 0x60);
        }
        *(int *)(this + 0x60) = iVar5 + 8;
      }
    }
    pAVar10 = local_3c;
    if ((local_34 != '\0') && (local_38 != (pthread_mutex_t *)0x0)) {
      pthread_mutex_unlock(local_38);
      pAVar10 = local_3c;
    }
    local_3c = pAVar10;
    if (local_40 == (AEvent *)0x0) {
      if (pAVar10 == (AEvent *)0x0) {
        return;
      }
      pAVar3 = pAVar10 + 4;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(pAVar3);
        iVar5 = *(int *)pAVar3;
        bVar2 = (bool)hasExclusiveAccess(pAVar3);
      } while (!bVar2);
      *(int *)pAVar3 = iVar5 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar5 != 1) {
        return;
      }
      (**(code **)(*(int *)pAVar10 + 8))(pAVar10);
      DataMemoryBarrier(0x1b);
      pAVar3 = pAVar10 + 8;
      do {
        ExclusiveAccess(pAVar3);
        iVar5 = *(int *)pAVar3;
        bVar2 = (bool)hasExclusiveAccess(pAVar3);
      } while (!bVar2);
      *(int *)pAVar3 = iVar5 + -1;
      goto LAB_00056536;
    }
    uVar4 = AEvent::getEventType(local_40);
    switch(uVar4) {
    case 2:
      goto switchD_000564d0_caseD_2;
    default:
      uVar4 = AEvent::getEventType(local_40);
      ecLog(0x10,4,"ERROR","[CallBackEventManager]:run_Handle Unknown event:%d",uVar4);
      goto LAB_00056354;
    case 4:
      handleStatusMessage(this,(shared_ptr *)&local_40);
      goto LAB_00056354;
    case 5:
      handleLicenseAuthFailed(this,(shared_ptr *)&local_40);
      goto LAB_00056354;
    case 6:
      handleLicenseAuthSuccess(this,(shared_ptr *)&local_40);
      goto LAB_00056354;
    case 7:
      handlePhoneAppInfo(this,(shared_ptr *)&local_40);
      CVar1 = this[0x54];
      pAVar10 = local_3c;
    }
  } while( true );
switchD_000564d0_caseD_2:
  handleConnectStatus(this,(shared_ptr *)&local_40);
  goto LAB_00056354;
}
