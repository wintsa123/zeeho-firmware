// 功能：功能未能确认；可见对 ioctl 的调用。
// 名称：rpc_suspend_srv
// 地址：0x110c0
// 组件：libdrv_ipc.so
// 反编译器：Ghidra 12.2

void rpc_suspend_srv(uint param_1)

{
  int __fd;
  ulong __request;

  if (param_1 < 8) {
    __fd = FUN_00010d0c();
    __request = 0x40044901;
  }
  else {
    __fd = FUN_00010d0c();
    __request = 0x40044903;
    param_1 = 0;
  }
  ioctl(__fd,__request,param_1);
  return;
}
