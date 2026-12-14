// 功能：内部函数：作为内部辅助例程执行数据处理；调用 DataMemoryBarrier、__cxa_guard_acquire、__cxa_guard_release，操作全局量 DAT_00374938、DAT_003757d4，根据条件分支处理，返回处理结果。
// 名称：FUN_00239194
// 地址：0x239194
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_00239194(void)

{
  int iVar1;
  uint uVar2;

  DataMemoryBarrier(0x1b);
  uVar2 = DAT_00374938 & 1;
  if (((DAT_00374938 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00374938), iVar1 != 0)) {
    DAT_003757d4 = uVar2;
    DAT_003757d8 = uVar2;
    DAT_003757dc = uVar2;
    DAT_003757e0 = uVar2;
    DAT_003757e4 = uVar2;
    DAT_003757e8 = uVar2;
    __cxa_guard_release(&DAT_00374938);
  }
  return &DAT_003757d4;
}
