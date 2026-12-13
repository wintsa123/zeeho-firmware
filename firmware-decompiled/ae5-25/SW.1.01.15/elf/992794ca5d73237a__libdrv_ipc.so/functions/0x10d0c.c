// 功能：功能未能确认；可见对 open64 的调用。
// 名称：FUN_00010d0c
// 地址：0x10d0c
// 组件：libdrv_ipc.so
// 反编译器：Ghidra 12.2

int FUN_00010d0c(void)

{
  if (DAT_000220a0 < 0) {
    DAT_000220a0 = open64("/dev/sp_ipc",2);
  }
  return DAT_000220a0;
}
