// 功能：实现 gcoSURF_UnLockNode：执行同步、等待或加解锁操作；调用 FUN_000280f8、gcoOS_DebugStatus2Name，操作全局量 DAT_00055534，返回处理结果。
// 名称：gcoSURF_UnLockNode
// 地址：0x21c24
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4 gcoSURF_UnLockNode(void)

{
  undefined4 uVar1;

  DAT_00055534 = DAT_00055534 + 1;
  uVar1 = FUN_000280f8();
  gcoOS_DebugStatus2Name();
  DAT_00055534 = DAT_00055534 + 1;
  return uVar1;
}
