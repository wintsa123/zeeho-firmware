// 功能：功能未能确认；可见对 AEvent::AEvent、builtin_strncpy 的调用。
// 名称：uploadSensorError
// 地址：0x589c4
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00058a9c) */
/* WARNING: Removing unreachable block (ram,0x00058aa8) */
/* ECSDKFrameWork::ECSDKCarInfoManagerImpl::uploadSensorError(ECSDKFrameWork::ECSensorType,
   ECSDKFrameWork::ECSensorErrorType) */

undefined4 __thiscall
ECSDKFrameWork::ECSDKCarInfoManagerImpl::uploadSensorError
          (ECSDKCarInfoManagerImpl *this,int param_2,int param_3)

{
  bool bVar1;
  int *piVar2;
  AEvent *this_00;
  int iVar3;
  int *piVar4;
  int *local_44;
  AEvent *local_40;
  int *local_3c;
  char *local_38;
  undefined4 uStack_34;
  char local_30 [16];

  local_40 = (AEvent *)0x0;
  local_3c = (int *)0x0;
  piVar2 = operator_new(0x2c);
  piVar2[1] = 1;
  piVar2[2] = 1;
  *piVar2 = (int)&PTR___Sp_counted_ptr_inplace_000a1778;
  AEvent::AEvent((AEvent *)(piVar2 + 3),0x11,0);
  local_3c = piVar2;
  this_00 = (AEvent *)(**(code **)(*piVar2 + 0x10))(piVar2,&std::_Sp_make_shared_tag::typeinfo);
  uStack_34 = 0xd;
  builtin_strncpy(local_30,"ECSensorError",0xe);
  local_40 = this_00;
  local_38 = local_30;
  local_44 = operator_new(0xc);
  local_44[1] = param_2;
  local_44[2] = param_3;
  *local_44 = (int)&PTR__Content_000a2144;
  AEvent::setVariant(this_00,(string *)&local_38,(ECVariant *)&local_44);
  if (local_44 != (int *)0x0) {
    (**(code **)(*local_44 + 4))();
  }
  if (local_38 != local_30) {
    operator_delete(local_38);
  }
  (**(code **)(*(int *)(this + 8) + 0x10))(this + 8,&local_40);
  piVar2 = local_3c;
  if (local_3c != (int *)0x0) {
    piVar4 = local_3c + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar4);
      iVar3 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar3 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar3 == 1) {
      (**(code **)(*local_3c + 8))(local_3c);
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
