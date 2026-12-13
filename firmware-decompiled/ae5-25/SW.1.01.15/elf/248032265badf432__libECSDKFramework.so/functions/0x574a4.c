// 功能：功能未能确认；可见对 AEvent::AEvent、builtin_strncpy 的调用。
// 名称：uploadFuelStatus
// 地址：0x574a4
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0005758c) */
/* WARNING: Removing unreachable block (ram,0x00057598) */
/* ECSDKFrameWork::ECSDKCarInfoManagerImpl::uploadFuelStatus(float, int, bool) */

undefined4 __thiscall
ECSDKFrameWork::ECSDKCarInfoManagerImpl::uploadFuelStatus
          (ECSDKCarInfoManagerImpl *this,float param_1,int param_2,bool param_3)

{
  bool bVar1;
  int *piVar2;
  AEvent *this_00;
  int iVar3;
  int *piVar4;
  int *local_4c;
  AEvent *local_48;
  int *local_44;
  char *local_40;
  undefined4 uStack_3c;
  char local_38 [20];

  local_48 = (AEvent *)0x0;
  local_44 = (int *)0x0;
  piVar2 = operator_new(0x2c);
  piVar2[1] = 1;
  piVar2[2] = 1;
  *piVar2 = (int)&PTR___Sp_counted_ptr_inplace_000a1778;
  AEvent::AEvent((AEvent *)(piVar2 + 3),5,0);
  local_44 = piVar2;
  this_00 = (AEvent *)(**(code **)(*piVar2 + 0x10))(piVar2,&std::_Sp_make_shared_tag::typeinfo);
  uStack_3c = 0xc;
  builtin_strncpy(local_38,"ECFuelStatus",0xd);
  local_48 = this_00;
  local_40 = local_38;
  local_4c = operator_new(0x10);
  local_4c[1] = (int)param_1;
  local_4c[2] = param_2;
  *local_4c = (int)&PTR__Content_000a2054;
  *(bool *)(local_4c + 3) = param_3;
  AEvent::setVariant(this_00,(string *)&local_40,(ECVariant *)&local_4c);
  if (local_4c != (int *)0x0) {
    (**(code **)(*local_4c + 4))();
  }
  if (local_40 != local_38) {
    operator_delete(local_40);
  }
  (**(code **)(*(int *)(this + 8) + 0x10))(this + 8,&local_48);
  piVar2 = local_44;
  if (local_44 != (int *)0x0) {
    piVar4 = local_44 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar4);
      iVar3 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar3 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar3 == 1) {
      (**(code **)(*local_44 + 8))(local_44);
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
