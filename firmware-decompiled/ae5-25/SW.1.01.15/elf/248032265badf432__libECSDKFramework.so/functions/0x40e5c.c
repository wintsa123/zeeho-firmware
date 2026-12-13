// 功能：功能未能确认；可见对 DataMemoryBarrier、ExclusiveAccess 的调用。
// 名称：run
// 地址：0x40e5c
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ECAudioPlayBuffer::run() */

void __thiscall ECSDKFrameWork::ECAudioPlayBuffer::run(ECAudioPlayBuffer *this)

{
  int iVar1;
  ECAudioPlayBuffer *pEVar2;
  int iVar3;
  int iVar4;
  byte bVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  uint uVar11;
  int *piVar12;
  int *piVar13;
  int iVar14;
  ECSDKFrameContext *this_00;
  int *piVar15;
  undefined *puVar16;
  byte *pbVar17;
  ECAudioPlayBuffer *pEVar18;
  ECAudioPlayBuffer *pEVar19;
  uint uVar20;
  ECAudioDelay *this_01;
  uint uVar21;
  bool bVar22;
  undefined **ppuVar23;
  ECAudioPlayBuffer *local_50;
  ECAudioPlayBuffer *local_4c;
  ECAudioPlayBuffer *local_48;
  ECAudioPlayBuffer *local_44;
  ECAudioPlayBuffer *local_40;
  pthread_mutex_t *local_3c;
  char local_38;
  int *local_34;
  int *local_30;
  undefined4 local_2c;

  pEVar2 = this + 0x14;
  local_34 = (int *)0x0;
  local_30 = (int *)0x0;
  local_2c = 0;
  ppuVar23 = &__DT_PLTGOT;
  while( true ) {
    piVar15 = local_30;
    piVar9 = local_34;
    DataMemoryBarrier(0x1b);
    DataMemoryBarrier(0x1b);
    if (*pEVar2 != (ECAudioPlayBuffer)0x0) break;
    if (local_34 == local_30) {
      puVar16 = ppuVar23[0x386];
    }
    else {
      puVar16 = ppuVar23[0x386];
      piVar12 = local_34;
LAB_00040ee8:
      do {
        piVar13 = (int *)piVar12[1];
        if (piVar13 != (int *)0x0) {
          if (puVar16 == (undefined *)0x0) {
            iVar7 = piVar13[1];
            piVar13[1] = iVar7 + -1;
            if (iVar7 == 1) {
              (**(code **)(*piVar13 + 8))(piVar13);
              iVar7 = piVar13[2];
              piVar13[2] = iVar7 + -1;
LAB_00040f0c:
              if (iVar7 == 1) {
                piVar12 = piVar12 + 2;
                (**(code **)(*piVar13 + 0xc))(piVar13);
                if (piVar15 == piVar12) break;
                goto LAB_00040ee8;
              }
            }
          }
          else {
            piVar6 = piVar13 + 1;
            DataMemoryBarrier(0x1b);
            do {
              ExclusiveAccess(piVar6);
              iVar7 = *piVar6;
              bVar22 = (bool)hasExclusiveAccess(piVar6);
            } while (!bVar22);
            *piVar6 = iVar7 + -1;
            DataMemoryBarrier(0x1b);
            if (iVar7 == 1) {
              (**(code **)(*piVar13 + 8))(piVar13);
              DataMemoryBarrier(0x1b);
              piVar6 = piVar13 + 2;
              do {
                ExclusiveAccess(piVar6);
                iVar7 = *piVar6;
                bVar22 = (bool)hasExclusiveAccess(piVar6);
              } while (!bVar22);
              *piVar6 = iVar7 + -1;
              DataMemoryBarrier(0x1b);
              goto LAB_00040f0c;
            }
          }
        }
        piVar12 = piVar12 + 2;
      } while (piVar15 != piVar12);
    }
    local_3c = (pthread_mutex_t *)(this + 0x50);
    local_30 = piVar9;
    local_38 = 0;
    if ((puVar16 != (undefined *)0x0) && (iVar7 = pthread_mutex_lock(local_3c), iVar7 != 0)) {
                    /* WARNING: Subroutine does not return */
      std::__throw_system_error(iVar7);
    }
    pEVar18 = this + 0x18;
    local_38 = '\x01';
    DataMemoryBarrier(0x1b);
    DataMemoryBarrier(0x1b);
    if (*(int *)(this + 0x18) == 0) {
      iVar3 = *(int *)(this + 0x10);
      iVar7 = iVar3 + 0x1c;
      if (*(int *)(iVar3 + 0x20) == 0) {
LAB_0004133e:
        local_50 = this;
        iVar1 = FUN_000408e4(iVar3 + 0x18,iVar7,&local_50);
      }
      else {
        iVar1 = iVar7;
        iVar14 = *(int *)(iVar3 + 0x20);
        do {
          if (*(int *)(iVar14 + 0x10) < *(int *)this) {
            iVar8 = *(int *)(iVar14 + 0xc);
          }
          else {
            iVar8 = *(int *)(iVar14 + 8);
            iVar1 = iVar14;
          }
          iVar14 = iVar8;
        } while (iVar8 != 0);
        bVar22 = iVar7 == iVar1;
        iVar7 = iVar1;
        if ((bVar22) || (*(int *)this < *(int *)(iVar1 + 0x10))) goto LAB_0004133e;
      }
      DataMemoryBarrier(0x1b);
      DataMemoryBarrier(0x1b);
      if (*(char *)(iVar1 + 0x14) != '\0') {
        ecLog(0x10,1,"DEBUG","[ECAudioPlayBuffer]:run AudioType:%u stop and cacheTime is null",
              *(undefined4 *)this);
        release(this);
      }
    }
    do {
      DataMemoryBarrier(0x1b);
      DataMemoryBarrier(0x1b);
      if (*(int *)pEVar18 != 0) break;
      DataMemoryBarrier(0x1b);
      DataMemoryBarrier(0x1b);
      if (*pEVar2 != (ECAudioPlayBuffer)0x0) break;
      std::condition_variable::wait((unique_lock *)(this + 0x20));
      iVar3 = *(int *)(this + 0x10);
      iVar7 = iVar3 + 0x1c;
      if (*(int *)(iVar3 + 0x20) == 0) {
LAB_00040fb4:
        local_4c = this;
        iVar1 = FUN_000408e4(iVar3 + 0x18,iVar7,&local_4c);
      }
      else {
        iVar1 = iVar7;
        iVar14 = *(int *)(iVar3 + 0x20);
        do {
          if (*(int *)(iVar14 + 0x10) < *(int *)this) {
            iVar8 = *(int *)(iVar14 + 0xc);
          }
          else {
            iVar8 = *(int *)(iVar14 + 8);
            iVar1 = iVar14;
          }
          iVar14 = iVar8;
        } while (iVar8 != 0);
        bVar22 = iVar7 == iVar1;
        iVar7 = iVar1;
        if ((bVar22) || (*(int *)this < *(int *)(iVar1 + 0x10))) goto LAB_00040fb4;
      }
      DataMemoryBarrier(0x1b);
      DataMemoryBarrier(0x1b);
    } while (*(char *)(iVar1 + 0x14) == '\0');
    if (((local_38 == '\0') || (local_3c == (pthread_mutex_t *)0x0)) ||
       (puVar16 == (undefined *)0x0)) {
      iVar14 = *(int *)(this + 0x10);
      iVar3 = *(int *)(iVar14 + 0x68);
      iVar7 = iVar14 + 100;
      iVar1 = iVar7;
      if (iVar3 != 0) goto LAB_00040fea;
LAB_0004100a:
      local_48 = this;
      iVar7 = FUN_00040d7c(iVar14 + 0x60,iVar7,&local_48);
      uVar11 = *(uint *)(iVar7 + 0x14);
      iVar14 = *(int *)(this + 0x10);
      if (uVar11 == 0) {
        bVar5 = 0;
      }
      else {
        bVar5 = (byte)this[0x15] & 1;
      }
      if (bVar5 != 0) {
        iVar3 = *(int *)(iVar14 + 0x68);
        iVar7 = iVar14 + 100;
        if (iVar3 == 0) {
LAB_00041254:
          local_44 = this;
          iVar7 = FUN_00040d7c(iVar14 + 0x60,iVar7,&local_44);
        }
        else {
          iVar4 = *(int *)this;
          iVar1 = iVar7;
LAB_00041238:
          iVar7 = iVar1;
          do {
            if (*(int *)(iVar3 + 0x10) < iVar4) {
              iVar8 = *(int *)(iVar3 + 0xc);
            }
            else {
              iVar8 = *(int *)(iVar3 + 8);
              iVar7 = iVar3;
            }
            iVar3 = iVar8;
          } while (iVar8 != 0);
          if ((iVar7 == iVar1) || (iVar4 < *(int *)(iVar7 + 0x10))) goto LAB_00041254;
        }
        iVar3 = 0;
        uVar20 = 0;
        uVar21 = *(uint *)(iVar7 + 0x14) / 0x32 + 1;
        while( true ) {
          DataMemoryBarrier(0x1b);
          DataMemoryBarrier(0x1b);
          if (uVar11 <= *(uint *)pEVar18 || uVar21 <= uVar20) break;
          iVar1 = *(int *)(this + 0x10);
          iVar7 = iVar1 + 0x1c;
          if (*(int *)(iVar1 + 0x20) == 0) {
LAB_000412c8:
            local_40 = this;
            iVar14 = FUN_000408e4(iVar1 + 0x18,iVar7,&local_40);
          }
          else {
            iVar14 = iVar7;
            iVar8 = *(int *)(iVar1 + 0x20);
            do {
              if (*(int *)(iVar8 + 0x10) < *(int *)this) {
                iVar4 = *(int *)(iVar8 + 0xc);
              }
              else {
                iVar4 = *(int *)(iVar8 + 8);
                iVar14 = iVar8;
              }
              iVar8 = iVar4;
            } while (iVar4 != 0);
            bVar22 = iVar7 == iVar14;
            iVar7 = iVar14;
            if ((bVar22) || (*(int *)this < *(int *)(iVar14 + 0x10))) goto LAB_000412c8;
          }
          DataMemoryBarrier(0x1b);
          DataMemoryBarrier(0x1b);
          if (*(char *)(iVar14 + 0x14) != '\0') break;
          DataMemoryBarrier(0x1b);
          DataMemoryBarrier(0x1b);
          if (iVar3 == *(int *)pEVar18) {
            DataMemoryBarrier(0x1b);
            DataMemoryBarrier(0x1b);
            if (*(int *)pEVar18 != 0) {
              uVar20 = uVar20 + 1;
            }
          }
          DataMemoryBarrier(0x1b);
          iVar3 = *(int *)pEVar18;
          DataMemoryBarrier(0x1b);
          usleep(50000);
        }
        DataMemoryBarrier(0x1b);
        DataMemoryBarrier(0x1b);
        ecLog(0x10,1,"DEBUG",
              "[ECAudioPlayBuffer]:run caching...wait, AudioType = %u,  cacheTimeSpanTotal = %u, waitRound = %d, maxWaitRound = %d"
              ,*(undefined4 *)this,*(undefined4 *)(this + 0x18),uVar20,uVar21,pEVar2,ppuVar23,
              &local_34);
        iVar14 = *(int *)(this + 0x10);
      }
    }
    else {
      pthread_mutex_unlock(local_3c);
      iVar14 = *(int *)(this + 0x10);
      iVar3 = *(int *)(iVar14 + 0x68);
      iVar7 = iVar14 + 100;
      iVar1 = iVar7;
      if (iVar3 == 0) goto LAB_0004100a;
LAB_00040fea:
      iVar4 = *(int *)this;
      iVar7 = iVar1;
      iVar8 = iVar3;
      do {
        if (*(int *)(iVar8 + 0x10) < iVar4) {
          iVar10 = *(int *)(iVar8 + 0xc);
        }
        else {
          iVar10 = *(int *)(iVar8 + 8);
          iVar7 = iVar8;
        }
        iVar8 = iVar10;
      } while (iVar10 != 0);
      if ((iVar1 == iVar7) || (iVar4 < *(int *)(iVar7 + 0x10))) goto LAB_0004100a;
      uVar11 = *(uint *)(iVar7 + 0x14);
      if (uVar11 == 0) {
        bVar5 = 0;
      }
      else {
        bVar5 = (byte)this[0x15] & 1;
      }
      if (bVar5 != 0) goto LAB_00041238;
    }
    iVar7 = iVar14 + 4;
    if (*(int *)(iVar14 + 8) == 0) {
LAB_0004105a:
      local_3c = (pthread_mutex_t *)this;
      iVar3 = FUN_00040804(iVar14,iVar7,&local_3c);
    }
    else {
      iVar3 = iVar7;
      iVar1 = *(int *)(iVar14 + 8);
      do {
        if (*(int *)(iVar1 + 0x10) < *(int *)this) {
          iVar8 = *(int *)(iVar1 + 0xc);
        }
        else {
          iVar8 = *(int *)(iVar1 + 8);
          iVar3 = iVar1;
        }
        iVar1 = iVar8;
      } while (iVar8 != 0);
      bVar22 = iVar3 == iVar7;
      iVar7 = iVar3;
      if ((bVar22) || (*(int *)this < *(int *)(iVar3 + 0x10))) goto LAB_0004105a;
    }
    ECAudioDataArray::getBuffer(*(ECAudioDataArray **)(iVar3 + 0x14),(vector *)&local_34);
    piVar9 = local_30;
    DataMemoryBarrier(0x1b);
    *(undefined4 *)(this + 0x1c) = 0;
    DataMemoryBarrier(0x1b);
    pEVar19 = this + 0x1c;
    if (local_30 != local_34) {
      pbVar17 = ppuVar23[0x2e2];
      this_00 = (ECSDKFrameContext *)ppuVar23[0x2d8];
      piVar15 = local_34;
      do {
        piVar12 = piVar15 + 2;
        DataMemoryBarrier(0x1b);
        if ((-1 < (int)((uint)*pbVar17 << 0x1f)) &&
           (iVar7 = __cxa_guard_acquire(pbVar17), iVar7 != 0)) {
          ECSDKFrameContext::ECSDKFrameContext(this_00);
          __cxa_guard_release(pbVar17);
          __aeabi_atexit(this_00,ppuVar23[0x35e],&DAT_000a3e68);
        }
        ECMutex::shareLock((ECMutex *)(this_00 + 0x2c));
        DataMemoryBarrier(0x1b);
        if (((int)((uint)*pbVar17 << 0x1f) < 0) ||
           (iVar7 = __cxa_guard_acquire(pbVar17), iVar7 == 0)) {
          if (*(int *)(this_00 + 0x28) != 0) goto LAB_000410c6;
LAB_0004118c:
          ecLog(0x10,1,"DEBUG","[%s]:%s object is null",
                "ECSDKFrameContext::getInstance()->mAudioPlayerObj",&DAT_0007d570);
          ECMutex::shareUnlock((ECMutex *)(this_00 + 0x2c));
        }
        else {
          ECSDKFrameContext::ECSDKFrameContext(this_00);
          __cxa_guard_release(pbVar17);
          __aeabi_atexit(this_00,ppuVar23[0x35e],&DAT_000a3e68);
          if (*(int *)(this_00 + 0x28) == 0) goto LAB_0004118c;
LAB_000410c6:
          DataMemoryBarrier(0x1b);
          if ((-1 < (int)((uint)*pbVar17 << 0x1f)) &&
             (iVar7 = __cxa_guard_acquire(pbVar17), iVar7 != 0)) {
            ECSDKFrameContext::ECSDKFrameContext(this_00);
            __cxa_guard_release(pbVar17);
            __aeabi_atexit(this_00,ppuVar23[0x35e],&DAT_000a3e68);
          }
          (**(code **)(**(int **)(this_00 + 0x28) + 0x10))
                    (*(int **)(this_00 + 0x28),*(undefined4 *)this,((undefined4 *)*piVar15)[1],
                     *(undefined4 *)*piVar15);
          ECMutex::shareUnlock((ECMutex *)(this_00 + 0x2c));
        }
        iVar7 = calculateFrameTimeSpan((int)this);
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(pEVar19);
          bVar22 = (bool)hasExclusiveAccess(pEVar19);
        } while (!bVar22);
        *(int *)pEVar19 = *(int *)pEVar19 + iVar7;
        DataMemoryBarrier(0x1b);
        this_01 = *(ECAudioDelay **)(this + 0x70);
        uVar11 = calculateFrameTimeSpan((int)this);
        ECAudioDelay::addDelayTime(this_01,uVar11);
        piVar15 = piVar12;
      } while (piVar9 != piVar12);
    }
    DataMemoryBarrier(0x1b);
    DataMemoryBarrier(0x1b);
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(pEVar18);
      bVar22 = (bool)hasExclusiveAccess(pEVar18);
    } while (!bVar22);
    *(int *)pEVar18 = *(int *)pEVar18 - *(int *)(this + 0x1c);
    DataMemoryBarrier(0x1b);
  }
  if (local_34 != local_30) {
LAB_000413ca:
    do {
      piVar12 = (int *)piVar9[1];
      if (piVar12 != (int *)0x0) {
        if (ppuVar23[0x386] == (undefined *)0x0) {
          iVar7 = piVar12[1];
          piVar12[1] = iVar7 + -1;
          if (iVar7 == 1) {
            (**(code **)(*piVar12 + 8))(piVar12);
            iVar7 = piVar12[2];
            piVar12[2] = iVar7 + -1;
LAB_000413f2:
            if (iVar7 == 1) {
              piVar9 = piVar9 + 2;
              (**(code **)(*piVar12 + 0xc))(piVar12);
              if (piVar15 == piVar9) break;
              goto LAB_000413ca;
            }
          }
        }
        else {
          piVar13 = piVar12 + 1;
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar13);
            iVar7 = *piVar13;
            bVar22 = (bool)hasExclusiveAccess(piVar13);
          } while (!bVar22);
          *piVar13 = iVar7 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar7 == 1) {
            (**(code **)(*piVar12 + 8))(piVar12);
            DataMemoryBarrier(0x1b);
            piVar13 = piVar12 + 2;
            do {
              ExclusiveAccess(piVar13);
              iVar7 = *piVar13;
              bVar22 = (bool)hasExclusiveAccess(piVar13);
            } while (!bVar22);
            *piVar13 = iVar7 + -1;
            DataMemoryBarrier(0x1b);
            goto LAB_000413f2;
          }
        }
      }
      piVar9 = piVar9 + 2;
    } while (piVar15 != piVar9);
    piVar15 = local_34;
  }
  if (piVar15 != (int *)0x0) {
    operator_delete(piVar15);
  }
  return;
}
