// 功能：功能未能确认；可见对 rtmsg_ifinfo、call_netdevice_notifiers_info 的调用。
// 名称：__dev_notify_flags
// 地址：0xc0629208
// 组件：Linux
// 反编译器：Ghidra 12.2

void __dev_notify_flags(int param_1,uint param_2,int param_3)

{
  undefined4 uVar1;
  uint uVar2;
  undefined1 auStack_18 [4];
  uint uStack_14;

  uVar2 = *(uint *)(param_1 + 0x140);
  param_2 = uVar2 ^ param_2;
  if (param_3 != 0) {
    rtmsg_ifinfo(0x10,param_1,param_3,0x2080020);
    uVar2 = *(uint *)(param_1 + 0x140);
  }
  if ((int)(param_2 << 0x1f) < 0) {
    if ((int)(uVar2 << 0x1f) < 0) {
      uVar1 = 1;
    }
    else {
      uVar1 = 2;
    }
    call_netdevice_notifiers_info(uVar1,param_1,auStack_18);
    uVar2 = *(uint *)(param_1 + 0x140);
  }
  if (((int)(uVar2 << 0x1f) < 0) && ((param_2 & 0xfff8f0a4) != 0)) {
    uStack_14 = param_2;
    call_netdevice_notifiers_info(4,param_1,auStack_18);
    return;
  }
  return;
}
