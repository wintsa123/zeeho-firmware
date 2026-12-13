// 功能：ECSDKToolKitImpl：发送 HardwareAuthState。
// 名称：sendHardwareAuthState
// 地址：0x6895c
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00068a5e) */
/* WARNING: Removing unreachable block (ram,0x00068a6a) */
/* WARNING: Removing unreachable block (ram,0x00068a8a) */
/* WARNING: Removing unreachable block (ram,0x00068a56) */
/* ECSDKFrameWork::ECSDKToolKitImpl::sendHardwareAuthState(int) */

undefined4 __thiscall
ECSDKFrameWork::ECSDKToolKitImpl::sendHardwareAuthState(ECSDKToolKitImpl *this,int param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  AEvent *this_00;
  int *piVar4;
  undefined4 uVar5;
  AEvent *local_40;
  int *local_3c;
  undefined1 *local_38 [2];
  undefined1 auStack_30 [16];

  ecLog(0x10,2,&DAT_0007eac4,"[ECSDKToolKitImpl]:sendHardwareAuthState = %d",param_1);
  iVar2 = pthread_mutex_lock((pthread_mutex_t *)(this + 0x88));
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar2);
  }
  local_40 = (AEvent *)0x0;
  local_3c = (int *)0x0;
  piVar3 = operator_new(0x2c);
  piVar3[1] = 1;
  piVar3[2] = 1;
  *piVar3 = (int)&PTR___Sp_counted_ptr_inplace_000a1778;
  AEvent::AEvent((AEvent *)(piVar3 + 3),0x80000,0);
  local_3c = piVar3;
  this_00 = (AEvent *)(**(code **)(*piVar3 + 0x10))(piVar3,&std::_Sp_make_shared_tag::typeinfo);
  local_40 = this_00;
  if (this[0xa0] == (ECSDKToolKitImpl)0x0) {
    ecLog(0x10,4,"ERROR","[ECSDKToolKitImpl]:sendHardwareAuthState no initialized");
    uVar5 = 0xffffffff;
    piVar3 = local_3c;
  }
  else {
    local_38[0] = auStack_30;
    FUN_00065b24((string *)local_38,"state","");
    AEvent::setInt32(this_00,(string *)local_38,param_1);
    if (local_38[0] != auStack_30) {
      operator_delete(local_38[0]);
    }
    (**(code **)(*(int *)(this + 8) + 0x10))(this + 8,&local_40);
    uVar5 = 0;
    piVar3 = local_3c;
  }
  local_3c = piVar3;
  if (piVar3 != (int *)0x0) {
    piVar4 = piVar3 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar4);
      iVar2 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar2 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar2 == 1) {
      (**(code **)(*piVar3 + 8))(piVar3);
      DataMemoryBarrier(0x1b);
      piVar4 = piVar3 + 2;
      do {
        ExclusiveAccess(piVar4);
        iVar2 = *piVar4;
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = iVar2 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar2 == 1) {
        (**(code **)(*piVar3 + 0xc))(piVar3);
      }
    }
  }
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x88));
  return uVar5;
}
