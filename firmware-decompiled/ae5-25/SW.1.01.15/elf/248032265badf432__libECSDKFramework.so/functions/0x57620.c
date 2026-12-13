// 功能：功能未能确认；可见对 AEvent::AEvent、builtin_strncpy 的调用。
// 名称：uploadParkingBrakeStatus
// 地址：0x57620
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000576f4) */
/* WARNING: Removing unreachable block (ram,0x00057700) */
/* ECSDKFrameWork::ECSDKCarInfoManagerImpl::uploadParkingBrakeStatus(bool) */

undefined4 __thiscall
ECSDKFrameWork::ECSDKCarInfoManagerImpl::uploadParkingBrakeStatus
          (ECSDKCarInfoManagerImpl *this,bool param_1)

{
  bool bVar1;
  int *piVar2;
  AEvent *this_00;
  int iVar3;
  int *piVar4;
  int *local_3c;
  AEvent *local_38;
  int *local_34;
  char *local_30;
  undefined4 uStack_2c;
  char local_28 [16];

  local_38 = (AEvent *)0x0;
  local_34 = (int *)0x0;
  piVar2 = operator_new(0x2c);
  piVar2[1] = 1;
  piVar2[2] = 1;
  *piVar2 = (int)&PTR___Sp_counted_ptr_inplace_000a1778;
  AEvent::AEvent((AEvent *)(piVar2 + 3),6,0);
  local_34 = piVar2;
  this_00 = (AEvent *)(**(code **)(*piVar2 + 0x10))(piVar2,&std::_Sp_make_shared_tag::typeinfo);
  uStack_2c = 9;
  builtin_strncpy(local_28,"isBrakeOn",10);
  local_38 = this_00;
  local_30 = local_28;
  local_3c = operator_new(8);
  *(bool *)(local_3c + 1) = param_1;
  *local_3c = (int)&PTR__Content_000a1b3c;
  AEvent::setVariant(this_00,(string *)&local_30,(ECVariant *)&local_3c);
  if (local_3c != (int *)0x0) {
    (**(code **)(*local_3c + 4))();
  }
  if (local_30 != local_28) {
    operator_delete(local_30);
  }
  (**(code **)(*(int *)(this + 8) + 0x10))(this + 8,&local_38);
  piVar2 = local_34;
  if (local_34 != (int *)0x0) {
    piVar4 = local_34 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar4);
      iVar3 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar3 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar3 == 1) {
      (**(code **)(*local_34 + 8))(local_34);
      DataMemoryBarrier(0x1b);
      piVar4 = piVar2 + 2;
      do {
        ExclusiveAccess(piVar4);
        iVar3 = *piVar4;
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = iVar3 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar3 == 1) {
        (**(code **)(*piVar2 + 0xc))(piVar2);
      }
    }
  }
  return 0;
}
