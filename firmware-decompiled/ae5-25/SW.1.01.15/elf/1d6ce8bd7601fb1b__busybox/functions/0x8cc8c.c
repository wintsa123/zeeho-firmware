// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_0008cc8c
// 地址：0x8cc8c
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_0008cc8c(undefined4 param_1,undefined4 param_2)

{
  bool bVar1;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 uVar2;

  UNRECOVERED_JUMPTABLE = (code *)FUN_0008e34c("LINUX_2.6","__vdso_clock_gettime");
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(0xd9218);
    if (DAT_000d9218 != FUN_0008cc8c + 1) goto LAB_0008ccb4;
    bVar1 = (bool)hasExclusiveAccess(0xd9218);
  } while (!bVar1);
  DAT_000d9218 = UNRECOVERED_JUMPTABLE;
LAB_0008ccb4:
  DataMemoryBarrier(0x1b);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    return 0xffffffda;
  }
                    /* WARNING: Could not recover jumptable at 0x0008ccc2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (*UNRECOVERED_JUMPTABLE)(param_1,param_2);
  return uVar2;
}
