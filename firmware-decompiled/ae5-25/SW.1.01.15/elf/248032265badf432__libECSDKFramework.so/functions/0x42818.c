// 功能：ECAudioPlayManage：处理 Start 事件。
// 名称：onStart
// 地址：0x42818
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ECAudioPlayManage::onStart(ECSDKFrameWork::ECAudioType,
   ECSDKFrameWork::ECAudioInfo) */

void ECSDKFrameWork::ECAudioPlayManage::onStart
               (int param_1,int *param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  ECAudioDataArray *this;
  int iVar2;
  int iVar3;
  ECAudioPlayBuffer *pEVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  bool bVar8;
  int *local_3c;
  undefined4 **local_38;
  int **local_34 [2];

  local_3c = param_2;
  ecLog(0x10,1,"DEBUG","[ECAudioPlayManage]: onStart:%u",param_2);
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x78));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  iVar1 = param_1 + 4;
  if (*(int *)(param_1 + 8) == 0) {
LAB_0004287a:
    this = operator_new(0x24);
    ECAudioDataArray::ECAudioDataArray(this,0x1400000,0x5000);
    if (*(int *)(param_1 + 8) == 0) {
LAB_000428b4:
      local_38 = &local_3c;
      iVar2 = FUN_00042278(param_1,iVar1,&local_38);
    }
    else {
      iVar2 = iVar1;
      iVar6 = *(int *)(param_1 + 8);
      do {
        if (*(int *)(iVar6 + 0x10) < (int)local_3c) {
          iVar5 = *(int *)(iVar6 + 0xc);
        }
        else {
          iVar5 = *(int *)(iVar6 + 8);
          iVar2 = iVar6;
        }
        iVar6 = iVar5;
      } while (iVar5 != 0);
      bVar8 = iVar1 == iVar2;
      iVar1 = iVar2;
      if ((bVar8) || ((int)local_3c < *(int *)(iVar2 + 0x10))) goto LAB_000428b4;
    }
    *(ECAudioDataArray **)(iVar2 + 0x14) = this;
  }
  else {
    iVar2 = iVar1;
    iVar6 = *(int *)(param_1 + 8);
    do {
      if (*(int *)(iVar6 + 0x10) < (int)local_3c) {
        iVar5 = *(int *)(iVar6 + 0xc);
      }
      else {
        iVar5 = *(int *)(iVar6 + 8);
        iVar2 = iVar6;
      }
      iVar6 = iVar5;
    } while (iVar5 != 0);
    if ((iVar1 == iVar2) || ((int)local_3c < *(int *)(iVar2 + 0x10))) goto LAB_0004287a;
  }
  iVar1 = param_1 + 0x4c;
  if (*(int *)(param_1 + 0x50) == 0) {
LAB_00042b6e:
    pEVar4 = operator_new(0x78);
    ECAudioPlayBuffer::ECAudioPlayBuffer(pEVar4,param_1,local_3c,1);
    iVar2 = iVar1;
    if (*(int *)(param_1 + 0x50) == 0) {
LAB_00042ba2:
      local_34[0] = &local_3c;
      iVar2 = FUN_00042358(param_1 + 0x48,iVar2,local_34);
    }
    else {
      iVar6 = *(int *)(param_1 + 0x50);
      do {
        if (*(int *)(iVar6 + 0x10) < (int)local_3c) {
          iVar5 = *(int *)(iVar6 + 0xc);
        }
        else {
          iVar5 = *(int *)(iVar6 + 8);
          iVar2 = iVar6;
        }
        iVar6 = iVar5;
      } while (iVar5 != 0);
      if ((iVar1 == iVar2) || ((int)local_3c < *(int *)(iVar2 + 0x10))) goto LAB_00042ba2;
    }
    *(ECAudioPlayBuffer **)(iVar2 + 0x14) = pEVar4;
  }
  else {
    iVar2 = iVar1;
    iVar6 = *(int *)(param_1 + 0x50);
    do {
      if (*(int *)(iVar6 + 0x10) < (int)local_3c) {
        iVar5 = *(int *)(iVar6 + 0xc);
      }
      else {
        iVar5 = *(int *)(iVar6 + 8);
        iVar2 = iVar6;
      }
      iVar6 = iVar5;
    } while (iVar5 != 0);
    if ((iVar2 == iVar1) || ((int)local_3c < *(int *)(iVar2 + 0x10))) goto LAB_00042b6e;
  }
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x78));
  iVar6 = *(int *)(param_1 + 0x38);
  iVar2 = param_1 + 0x34;
  iVar5 = 0;
  if (iVar6 == 0) goto LAB_00042978;
LAB_0004291c:
  iVar3 = iVar2;
  do {
    if (*(int *)(iVar6 + 0x10) < (int)local_3c) {
      iVar7 = *(int *)(iVar6 + 0xc);
    }
    else {
      iVar7 = *(int *)(iVar6 + 8);
      iVar3 = iVar6;
    }
    iVar6 = iVar7;
  } while (iVar7 != 0);
  if (iVar3 != iVar2) {
    iVar6 = iVar5;
    if (*(int *)(iVar3 + 0x10) <= (int)local_3c) goto LAB_0004294c;
  }
  while( true ) {
    local_34[0] = &local_3c;
    iVar3 = FUN_00041d68(param_1 + 0x30,iVar3,local_34);
    iVar6 = iVar5;
LAB_0004294c:
    DataMemoryBarrier(0x1b);
    DataMemoryBarrier(0x1b);
    if (*(char *)(iVar3 + 0x14) != '\0') break;
    iVar5 = iVar6 + 1;
    ecLog(0x10,3,&DAT_0007d1e0,"[ECAudioPlayManage]:onStart AudioType:%u is running play, wait...%d"
          ,local_3c,iVar6);
    usleep(100000);
    iVar6 = *(int *)(param_1 + 0x38);
    if (iVar6 != 0) goto LAB_0004291c;
LAB_00042978:
    iVar3 = iVar2;
  }
  if (local_3c != (int *)0x2) goto LAB_00042984;
  local_38 = (undefined4 **)0x1;
  iVar6 = iVar2;
  iVar5 = *(int *)(param_1 + 0x38);
  if (*(int *)(param_1 + 0x38) == 0) goto LAB_00042ad6;
  do {
    if (*(int *)(iVar5 + 0x10) < 1) {
      iVar3 = *(int *)(iVar5 + 0xc);
    }
    else {
      iVar3 = *(int *)(iVar5 + 8);
      iVar6 = iVar5;
    }
    iVar5 = iVar3;
  } while (iVar3 != 0);
  if ((iVar2 == iVar6) || (1 < *(int *)(iVar6 + 0x10))) {
LAB_00042ad6:
    local_34[0] = (int **)&local_38;
    iVar6 = FUN_00041d1c(param_1 + 0x30,iVar6,local_34);
  }
  DataMemoryBarrier(0x1b);
  DataMemoryBarrier(0x1b);
  if (*(char *)(iVar6 + 0x14) == '\0') {
    iVar6 = 0;
    do {
      local_38 = (undefined4 **)0x1;
      iVar5 = iVar2;
      iVar3 = *(int *)(param_1 + 0x38);
      if (*(int *)(param_1 + 0x38) == 0) {
LAB_00042b34:
        local_34[0] = (int **)&local_38;
        iVar5 = FUN_00041d1c(param_1 + 0x30,iVar5,local_34);
      }
      else {
        do {
          if (*(int *)(iVar3 + 0x10) < 1) {
            iVar7 = *(int *)(iVar3 + 0xc);
          }
          else {
            iVar7 = *(int *)(iVar3 + 8);
            iVar5 = iVar3;
          }
          iVar3 = iVar7;
        } while (iVar7 != 0);
        if ((iVar2 == iVar5) || (1 < *(int *)(iVar5 + 0x10))) goto LAB_00042b34;
      }
      DataMemoryBarrier(0x1b);
      DataMemoryBarrier(0x1b);
      if (*(char *)(iVar5 + 0x14) != '\0') break;
      ecLog(0x10,3,&DAT_0007d1e0,
            "[ECAudioPlayManage]: onStart when VR need to actived, but tts  is activing, so wait tts stop...%d"
            ,iVar6);
      usleep(100000);
      iVar6 = iVar6 + 1;
    } while( true );
  }
LAB_00042984:
  iVar6 = param_1 + 0x1c;
  if (*(int *)(param_1 + 0x20) == 0) {
LAB_000429ae:
    local_34[0] = &local_3c;
    iVar5 = FUN_00041d68(param_1 + 0x18,iVar6,local_34);
  }
  else {
    iVar5 = iVar6;
    iVar3 = *(int *)(param_1 + 0x20);
    do {
      if (*(int *)(iVar3 + 0x10) < (int)local_3c) {
        iVar7 = *(int *)(iVar3 + 0xc);
      }
      else {
        iVar7 = *(int *)(iVar3 + 8);
        iVar5 = iVar3;
      }
      iVar3 = iVar7;
    } while (iVar7 != 0);
    bVar8 = iVar5 == iVar6;
    iVar6 = iVar5;
    if ((bVar8) || ((int)local_3c < *(int *)(iVar5 + 0x10))) goto LAB_000429ae;
  }
  DataMemoryBarrier(0x1b);
  *(undefined1 *)(iVar5 + 0x14) = 0;
  DataMemoryBarrier(0x1b);
  if (*(int *)(param_1 + 0x38) == 0) {
LAB_000429f2:
    local_34[0] = &local_3c;
    iVar6 = FUN_00041d68(param_1 + 0x30,iVar2,local_34);
  }
  else {
    iVar6 = iVar2;
    iVar5 = *(int *)(param_1 + 0x38);
    do {
      if (*(int *)(iVar5 + 0x10) < (int)local_3c) {
        iVar3 = *(int *)(iVar5 + 0xc);
      }
      else {
        iVar3 = *(int *)(iVar5 + 8);
        iVar6 = iVar5;
      }
      iVar5 = iVar3;
    } while (iVar3 != 0);
    bVar8 = iVar2 == iVar6;
    iVar2 = iVar6;
    if ((bVar8) || ((int)local_3c < *(int *)(iVar6 + 0x10))) goto LAB_000429f2;
  }
  DataMemoryBarrier(0x1b);
  *(undefined1 *)(iVar6 + 0x14) = 0;
  DataMemoryBarrier(0x1b);
  iVar2 = iVar1;
  if (*(int *)(param_1 + 0x50) == 0) {
LAB_00042a36:
    local_34[0] = &local_3c;
    iVar2 = FUN_00042358(param_1 + 0x48,iVar2,local_34);
  }
  else {
    iVar6 = *(int *)(param_1 + 0x50);
    do {
      if (*(int *)(iVar6 + 0x10) < (int)local_3c) {
        iVar5 = *(int *)(iVar6 + 0xc);
      }
      else {
        iVar5 = *(int *)(iVar6 + 8);
        iVar2 = iVar6;
      }
      iVar6 = iVar5;
    } while (iVar5 != 0);
    if ((iVar1 == iVar2) || ((int)local_3c < *(int *)(iVar2 + 0x10))) goto LAB_00042a36;
  }
  ECAudioPlayBuffer::initialize(*(undefined4 *)(iVar2 + 0x14),param_3,param_4,param_5);
  if (*(int *)(param_1 + 0x50) != 0) {
    iVar2 = iVar1;
    iVar6 = *(int *)(param_1 + 0x50);
    do {
      if (*(int *)(iVar6 + 0x10) < (int)local_3c) {
        iVar5 = *(int *)(iVar6 + 0xc);
      }
      else {
        iVar5 = *(int *)(iVar6 + 8);
        iVar2 = iVar6;
      }
      iVar6 = iVar5;
    } while (iVar5 != 0);
    bVar8 = iVar1 != iVar2;
    iVar1 = iVar2;
    if ((bVar8) && (*(int *)(iVar2 + 0x10) <= (int)local_3c)) goto LAB_00042a8a;
  }
  local_34[0] = &local_3c;
  iVar2 = FUN_00042358(param_1 + 0x48,iVar1,local_34);
LAB_00042a8a:
  ECAudioPlayBuffer::enableAudioDelay
            (SUB41(*(undefined4 *)(iVar2 + 0x14),0),(uint)*(byte *)(param_1 + 0x90));
  ecLog(0x10,1,"DEBUG","[ECAudioPlayManage]: onStart end");
  return;
}
