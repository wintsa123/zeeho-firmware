// 功能：功能未能确认；可见对 DataMemoryBarrier、getpid 的调用。
// 名称：FUN_00017a08
// 地址：0x17a08
// 组件：libservice_framework_2_0.so.1.0.4
// 反编译器：Ghidra 12.2

__pid_t FUN_00017a08(void)

{
  int iVar1;

  DataMemoryBarrier(0x1b);
  if ((-1 < (int)((uint)DAT_0002f264 << 0x1f)) &&
     (iVar1 = __cxa_guard_acquire(&DAT_0002f264), iVar1 != 0)) {
    DAT_0002f268 = getpid();
    __cxa_guard_release(&DAT_0002f264);
  }
  return DAT_0002f268;
}
