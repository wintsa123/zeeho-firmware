// 功能：实现 gcoSURF_Unlock：执行同步、等待或加解锁操作；调用 FUN_00020798、gcoOS_DebugStatus2Name，操作全局量 DAT_00055534，根据条件分支处理，返回处理结果。
// 名称：gcoSURF_Unlock
// 地址：0x2139c
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

int gcoSURF_Unlock(void)

{
  int iVar1;

  DAT_00055534 = DAT_00055534 + 1;
  iVar1 = FUN_00020798();
  if (iVar1 < 0) {
    gcoOS_DebugStatus2Name();
    DAT_00055534 = DAT_00055534 + 1;
    return iVar1;
  }
  DAT_00055534 = DAT_00055534 + 1;
  return 0;
}
