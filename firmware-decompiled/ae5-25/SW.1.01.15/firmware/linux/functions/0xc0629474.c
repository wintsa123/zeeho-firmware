// 功能：功能未能确认；可见对 __dev_open、rtmsg_ifinfo 的调用。
// 名称：dev_open
// 地址：0xc0629474
// 组件：Linux
// 反编译器：Ghidra 12.2

int dev_open(int param_1)

{
  int iVar1;
  undefined1 auStack_14 [8];

  if (*(int *)(param_1 + 0x140) << 0x1f < 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = __dev_open();
    if (-1 < iVar1) {
      rtmsg_ifinfo(0x10,param_1,0x41,0x24000c0);
      call_netdevice_notifiers_info(1,param_1,auStack_14);
      return iVar1;
    }
  }
  return iVar1;
}
