// 功能：ECSDKAPPManagerImpl：打开 AppPage。
// 名称：openAppPage
// 地址：0x4dd08
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0004ddc2) */
/* WARNING: Removing unreachable block (ram,0x0004ddce) */
/* ECSDKFrameWork::ECSDKAPPManagerImpl::openAppPage(ECSDKFrameWork::ECAppPage) */

undefined4 __thiscall
ECSDKFrameWork::ECSDKAPPManagerImpl::openAppPage(ECSDKAPPManagerImpl *this,int param_2)

{
  bool bVar1;
  int *piVar2;
  AEvent *this_00;
  int iVar3;
  int *piVar4;
  AEvent *local_40;
  int *local_3c;
  undefined1 *local_38 [2];
  undefined1 auStack_30 [20];

  ecLog(0x10,2,&DAT_0007eac4,"[ECSDKAPPManagerImpl]:openAppPage");
  local_40 = (AEvent *)0x0;
  local_3c = (int *)0x0;
  piVar2 = operator_new(0x2c);
  piVar2[1] = 1;
  piVar2[2] = 1;
  *piVar2 = (int)&PTR___Sp_counted_ptr_inplace_000a1778;
  AEvent::AEvent((AEvent *)(piVar2 + 3),0x200,0);
  local_3c = piVar2;
  this_00 = (AEvent *)(**(code **)(*piVar2 + 0x10))(piVar2,&std::_Sp_make_shared_tag::typeinfo);
  local_40 = this_00;
  local_38[0] = auStack_30;
  FUN_0004bf5c((string *)local_38,&DAT_0007efd4,&DAT_0007efd8);
  AEvent::setInt32(this_00,(string *)local_38,param_2);
  if (local_38[0] != auStack_30) {
    operator_delete(local_38[0]);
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
