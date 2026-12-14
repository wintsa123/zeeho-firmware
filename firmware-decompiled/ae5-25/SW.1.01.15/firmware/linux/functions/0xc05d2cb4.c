// 功能：UDC 的 srp sysfs 写处理：写入 1 时调用 gadget->ops 的 wakeup 回调触发 SRP 远程唤醒。
// 名称：usb_udc_srp_store
// 地址：0xc05d2cb4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 usb_udc_srp_store(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  code *pcVar2;

  iVar1 = sysfs_streq(param_3,"1",param_3,param_4,param_4);
  if (iVar1 != 0) {
    pcVar2 = *(code **)(*(int *)(*(int *)(param_1 + -4) + 0x14) + 4);
    if (pcVar2 != (code *)0x0) {
      (*pcVar2)();
    }
  }
  return param_4;
}
