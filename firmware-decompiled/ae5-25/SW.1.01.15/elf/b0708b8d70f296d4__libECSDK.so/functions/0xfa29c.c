// 功能：CtrlService：发送 Start。
// 名称：sendStart
// 地址：0xfa29c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::CtrlService::sendStart() */

undefined4 __thiscall CarbitECSDK::CtrlService::sendStart(CtrlService *this)

{
  pthread_mutex_t *__mutex;
  int iVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 local_5c;
  undefined4 uStack_58;
  short local_54;
  ushort local_52;
  ABuffer aAStack_4c [8];
  int local_44;
  undefined1 *local_40 [2];
  undefined1 auStack_38 [20];

  __mutex = (pthread_mutex_t *)(this + 0x68);
  iVar1 = pthread_mutex_lock(__mutex);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  iVar1 = 0;
  uStack_58 = *(undefined4 *)(this + 0x24);
  local_5c = 0x70;
  while( true ) {
    iVar7 = *(int *)(*(int *)(this + 0x20) + 0x20);
    *(undefined4 *)(*(int *)(this + 0x20) + 0x20) = 0;
    iVar2 = (**(code **)(**(int **)(this + 0x20) + 0x1c))(*(int **)(this + 0x20),&local_5c,8,1);
    if (iVar2 != 8) {
      ecLog(1,4,"ERROR","[CtrlService]sendStart: failed to send start req");
      goto LAB_000fa402;
    }
    iVar2 = (**(code **)(**(int **)(this + 0x20) + 0x18))(*(int **)(this + 0x20),&local_54,8,1);
    if (iVar2 != 8) break;
    ABuffer::ABuffer(aAStack_4c,(uint)local_52);
    piVar3 = *(int **)(this + 0x20);
    uVar5 = 0;
    if (local_52 != 0) {
      uVar4 = (**(code **)(*piVar3 + 0x18))(piVar3,local_44,local_52,1);
      uVar5 = (uint)local_52;
      if (uVar5 == uVar4) {
        piVar3 = *(int **)(this + 0x20);
        goto LAB_000fa32c;
      }
      ecLog(1,4,"ERROR","[CtrlService]sendStart: failed to recv rly msg, length %d",uVar5);
LAB_000fa35c:
      uVar6 = 0xfffffffd;
LAB_000fa360:
      ABuffer::~ABuffer(aAStack_4c);
      goto LAB_000fa366;
    }
LAB_000fa32c:
    piVar3[8] = iVar7;
    if (local_54 == 0x71) {
      uVar6 = 0;
      goto LAB_000fa360;
    }
    if (local_54 == 0x7f03) {
      if (uVar5 != 0) {
        local_40[0] = auStack_38;
        FUN_000f925c((string *)local_40,local_44,uVar5 + local_44);
        ecLog(1,1,"DEBUG","[CtrlService]sendStart: rly cmdType 0x%X, length %d, rlyMsg %s",local_54,
              local_52,local_40[0]);
        iVar1 = std::__cxx11::string::compare((string *)local_40,"cancel");
        if ((iVar1 == 0) ||
           (iVar1 = std::__cxx11::string::compare((string *)local_40,"VerifyFail"), iVar1 == 0)) {
          if (local_40[0] != auStack_38) {
            operator_delete(local_40[0]);
          }
          uVar6 = 0xfffffffa;
          goto LAB_000fa360;
        }
        if (local_40[0] != auStack_38) {
          operator_delete(local_40[0]);
        }
      }
      uVar6 = 0xfffffff9;
      goto LAB_000fa360;
    }
    if (local_54 != 0x7f05) {
      if (uVar5 == 0) {
        ecLog(1,1,"DEBUG","[CtrlService]sendStart: fail,invalid cmdType 0x%X",local_54);
      }
      else {
        local_40[0] = auStack_38;
        FUN_000f925c(local_40,local_44,uVar5 + local_44);
        ecLog(1,1,"DEBUG","[CtrlService]sendStart: rly cmdType 0x%X, length %d, rlyMsg %s",local_54,
              local_52,local_40[0]);
        if (local_40[0] != auStack_38) {
          operator_delete(local_40[0]);
        }
      }
      goto LAB_000fa35c;
    }
    ecLog(1,1,"DEBUG","[CtrlService]sendStart: rly cmdType RLY_INITFAILED,reTry=%d",iVar1);
    Util::sleep(100);
    iVar1 = iVar1 + 1;
    ABuffer::~ABuffer(aAStack_4c);
    if (iVar1 == 3) {
LAB_000fa402:
      uVar6 = 0xfffffffd;
LAB_000fa366:
      if (__mutex == (pthread_mutex_t *)0x0) {
        return uVar6;
      }
      pthread_mutex_unlock(__mutex);
      return uVar6;
    }
  }
  ecLog(1,4,"ERROR","[CtrlService]sendStart: failed to recv rly");
  goto LAB_000fa402;
}
