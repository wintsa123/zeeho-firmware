// 功能：功能未能确认；可见对 usbmuxd_subscribe 的调用。
// 名称：idevice_event_subscribe
// 地址：0x179d0
// 组件：libimobiledevice-1.0.so.6.0.0
// 反编译器：Ghidra 12.2

undefined4 idevice_event_subscribe(undefined4 param_1)

{
  int iVar1;

  DAT_0003749c = param_1;
  iVar1 = usbmuxd_subscribe(&LAB_00017994_1);
  if (iVar1 == 0) {
    return 0;
  }
  DAT_0003749c = 0;
  return 0xfffffffe;
}
