// 功能：功能未能确认；可见对 close 的调用。
// 名称：IPC_Finalize
// 地址：0x1117c
// 组件：libdrv_ipc.so
// 反编译器：Ghidra 12.2

void IPC_Finalize(void)

{
  int __fd;

  __fd = FUN_00010d0c();
  if (__fd < 0) {
    DAT_000228c8 = 1;
    return;
  }
  close(__fd);
  return;
}
