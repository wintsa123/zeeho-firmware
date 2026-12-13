// 功能：ECSDKFrameworkImpl：设置 ECSDKLogConfig。
// 名称：setECSDKLogConfig
// 地址：0x5f3a0
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0005f49c) */
/* WARNING: Removing unreachable block (ram,0x0005f4a8) */
/* ECSDKFrameWork::ECSDKFrameworkImpl::setECSDKLogConfig(ECSDKFrameWork::ECLogConfig const&) */

void __thiscall
ECSDKFrameWork::ECSDKFrameworkImpl::setECSDKLogConfig(ECSDKFrameworkImpl *this,ECLogConfig *param_1)

{
  bool bVar1;
  int *piVar2;
  AEvent *this_00;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int *local_4c;
  AEvent *local_48;
  int *local_44;
  undefined1 *local_40 [2];
  undefined1 auStack_38 [20];

  ecLog(0x10,1,"DEBUG","[ECSDKFrameworkImpl]:setECSDKLogConfig");
  local_48 = (AEvent *)0x0;
  local_44 = (int *)0x0;
  piVar2 = operator_new(0x2c);
  piVar2[1] = 1;
  piVar2[2] = 1;
  *piVar2 = (int)&PTR___Sp_counted_ptr_inplace_000a1778;
  AEvent::AEvent((AEvent *)(piVar2 + 3),0xe,0);
  local_44 = piVar2;
  this_00 = (AEvent *)(**(code **)(*piVar2 + 0x10))(piVar2,&std::_Sp_make_shared_tag::typeinfo);
  local_48 = this_00;
  local_40[0] = auStack_38;
  FUN_0005de18((string *)local_40,"config","");
  piVar2 = operator_new(0x28);
  iVar3 = *(int *)(param_1 + 0xc);
  iVar4 = *(int *)(param_1 + 0x10);
  piVar2[4] = (int)(piVar2 + 6);
  iVar6 = *(int *)param_1;
  *piVar2 = (int)&PTR__Content_000a22fc;
  piVar2[1] = iVar6;
  iVar6 = *(int *)(param_1 + 8);
  piVar2[2] = *(int *)(param_1 + 4);
  piVar2[3] = iVar6;
  FUN_0005de18(piVar2 + 4,iVar3,iVar4 + iVar3);
  local_4c = piVar2;
  AEvent::setVariant(this_00,(string *)local_40,(ECVariant *)&local_4c);
  if (local_4c != (int *)0x0) {
    (**(code **)(*local_4c + 4))();
  }
  if (local_40[0] != auStack_38) {
    operator_delete(local_40[0]);
  }
  (**(code **)(*(int *)(this + 8) + 0x14))(this + 8,&local_48);
  piVar2 = local_44;
  if (local_44 != (int *)0x0) {
    piVar5 = local_44 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar5);
      iVar3 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar3 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar3 == 1) {
      (**(code **)(*local_44 + 8))(local_44);
      DataMemoryBarrier(0x1b);
      piVar5 = piVar2 + 2;
      do {
        ExclusiveAccess(piVar5);
        iVar3 = *piVar5;
        bVar1 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar1);
      *piVar5 = iVar3 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar3 == 1) {
        (**(code **)(*piVar2 + 0xc))(piVar2);
      }
    }
  }
  return;
}
