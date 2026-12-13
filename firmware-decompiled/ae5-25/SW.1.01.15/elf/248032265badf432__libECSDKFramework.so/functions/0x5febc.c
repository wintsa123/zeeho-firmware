// 功能：ECSDKFrameworkImpl：启动 MUService。
// 名称：startMUService
// 地址：0x5febc
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0005ff42) */
/* WARNING: Removing unreachable block (ram,0x0005ff4e) */
/* ECSDKFrameWork::ECSDKFrameworkImpl::startMUService() */

void ECSDKFrameWork::ECSDKFrameworkImpl::startMUService(void)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  undefined1 *local_28 [2];
  undefined1 auStack_20 [16];

  ecLog(0x10,2,&DAT_0007eac4,"[ECSDKFrameworkImpl]:startMUService");
  piVar2 = operator_new(0x2c);
  piVar2[1] = 1;
  piVar2[2] = 1;
  *piVar2 = (int)&PTR___Sp_counted_ptr_inplace_000a1778;
  AEvent::AEvent((AEvent *)(piVar2 + 3),2,0);
  (**(code **)(*piVar2 + 0x10))(piVar2,&std::_Sp_make_shared_tag::typeinfo);
  local_28[0] = auStack_20;
  FUN_0005de18(local_28,"startMUService","");
  if (local_28[0] != auStack_20) {
    operator_delete(local_28[0]);
  }
  piVar4 = piVar2 + 1;
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(piVar4);
    iVar3 = *piVar4;
    bVar1 = (bool)hasExclusiveAccess(piVar4);
  } while (!bVar1);
  *piVar4 = iVar3 + -1;
  DataMemoryBarrier(0x1b);
  if (iVar3 == 1) {
    (**(code **)(*piVar2 + 8))(piVar2);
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
  return;
}
