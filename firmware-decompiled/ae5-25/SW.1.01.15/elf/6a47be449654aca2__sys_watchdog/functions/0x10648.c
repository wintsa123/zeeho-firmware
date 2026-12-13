// 功能：通过过程链接表转发对 sleep 的调用。
// 名称：sleep
// 地址：0x10648
// 组件：sys_watchdog
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

uint sleep(uint __seconds)

{
  uint uVar1;

  uVar1 = sleep(__seconds);
  return uVar1;
}
