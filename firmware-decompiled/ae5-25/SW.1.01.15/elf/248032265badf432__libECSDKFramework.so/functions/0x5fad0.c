// 功能：ECSDKFrameworkImpl：重置 ECConfig。
// 名称：resetECConfig
// 地址：0x5fad0
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0005fbc0) */
/* WARNING: Removing unreachable block (ram,0x0005fbcc) */
/* ECSDKFrameWork::ECSDKFrameworkImpl::resetECConfig(std::__cxx11::string const&) */

undefined4 __thiscall
ECSDKFrameWork::ECSDKFrameworkImpl::resetECConfig(ECSDKFrameworkImpl *this,string *param_1)

{
  bool bVar1;
  int *piVar2;
  AEvent *this_00;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *local_44;
  AEvent *local_40;
  int *local_3c;
  undefined1 *local_38 [2];
  undefined1 auStack_30 [16];

  ecLog(0x10,1,"DEBUG","[ECSDKFrameworkImpl]:resetECConfig config = %s",*(undefined4 *)param_1);
  local_40 = (AEvent *)0x0;
  local_3c = (int *)0x0;
  piVar2 = operator_new(0x2c);
  piVar2[1] = 1;
  piVar2[2] = 1;
  *piVar2 = (int)&PTR___Sp_counted_ptr_inplace_000a1778;
  AEvent::AEvent((AEvent *)(piVar2 + 3),0x1c,0);
  local_3c = piVar2;
  this_00 = (AEvent *)(**(code **)(*piVar2 + 0x10))(piVar2,&std::_Sp_make_shared_tag::typeinfo);
  local_40 = this_00;
  local_38[0] = auStack_30;
  FUN_0005de18((string *)local_38,"config","");
  piVar2 = operator_new(0x1c);
  iVar3 = *(int *)param_1;
  iVar4 = *(int *)(param_1 + 4);
  *piVar2 = (int)&PTR__Content_000a17d8;
  piVar2[1] = (int)(piVar2 + 3);
  FUN_0005de18(piVar2 + 1,iVar3,iVar4 + iVar3);
  local_44 = piVar2;
  AEvent::setVariant(this_00,(string *)local_38,(ECVariant *)&local_44);
  if (local_44 != (int *)0x0) {
    (**(code **)(*local_44 + 4))();
  }
  if (local_38[0] != auStack_30) {
    operator_delete(local_38[0]);
  }
  (**(code **)(*(int *)(this + 8) + 0x10))(this + 8,&local_40);
  piVar2 = local_3c;
  if (local_3c != (int *)0x0) {
    piVar5 = local_3c + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar5);
      iVar3 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar3 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar3 == 1) {
      (**(code **)(*local_3c + 8))(local_3c);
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
  return 0;
}
