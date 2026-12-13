// 功能：功能未能确认；可见对 ecLog、std::__throw_system_error 的调用。
// 名称：forwardToPhone
// 地址：0x68574
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000686b2) */
/* WARNING: Removing unreachable block (ram,0x000686be) */
/* ECSDKFrameWork::ECSDKToolKitImpl::forwardToPhone(ECSDKFrameWork::ECForwardInfo const&) */

undefined4 __thiscall
ECSDKFrameWork::ECSDKToolKitImpl::forwardToPhone(ECSDKToolKitImpl *this,ECForwardInfo *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  AEvent *this_00;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  int *local_4c;
  AEvent *local_48;
  int *local_44;
  undefined1 *local_40 [2];
  undefined1 auStack_38 [20];

  ecLog(0x10,2,&DAT_0007eac4,"[ECSDKToolKitImpl]:forwardToPhone");
  iVar2 = pthread_mutex_lock((pthread_mutex_t *)(this + 0x88));
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar2);
  }
  if (this[0xa0] == (ECSDKToolKitImpl)0x0) {
    ecLog(0x10,4,"ERROR","[ECSDKToolKitImpl]:forwardToPhone no initialized");
    uVar6 = 0xffffffff;
  }
  else {
    local_48 = (AEvent *)0x0;
    local_44 = (int *)0x0;
    piVar3 = operator_new(0x2c);
    piVar3[1] = 1;
    piVar3[2] = 1;
    *piVar3 = (int)&PTR___Sp_counted_ptr_inplace_000a1778;
    AEvent::AEvent((AEvent *)(piVar3 + 3),0x50000,0);
    local_44 = piVar3;
    this_00 = (AEvent *)(**(code **)(*piVar3 + 0x10))(piVar3,&std::_Sp_make_shared_tag::typeinfo);
    local_48 = this_00;
    local_40[0] = auStack_38;
    FUN_00065b24((string *)local_40,"ECForwardInfo","");
    piVar3 = operator_new(0x24);
    iVar2 = *(int *)param_1;
    iVar5 = *(int *)(param_1 + 4);
    *piVar3 = (int)&PTR__Content_000a2698;
    piVar3[1] = (int)(piVar3 + 3);
    FUN_00065b24(piVar3 + 1,iVar2,iVar2 + iVar5);
    iVar2 = *(int *)(param_1 + 0x1c);
    piVar3[7] = *(int *)(param_1 + 0x18);
    piVar3[8] = iVar2;
    local_4c = piVar3;
    AEvent::setVariant(this_00,(string *)local_40,(ECVariant *)&local_4c);
    if (local_4c != (int *)0x0) {
      (**(code **)(*local_4c + 4))();
    }
    if (local_40[0] != auStack_38) {
      operator_delete(local_40[0]);
    }
    (**(code **)(*(int *)(this + 8) + 0x10))(this + 8,&local_48);
    piVar3 = local_44;
    if (local_44 != (int *)0x0) {
      piVar4 = local_44 + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar4);
        iVar2 = *piVar4;
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = iVar2 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar2 == 1) {
        (**(code **)(*local_44 + 8))(local_44);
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
    uVar6 = 0;
  }
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x88));
  return uVar6;
}
