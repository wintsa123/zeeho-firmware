// 功能：功能未能确认；可见对 usbmuxd_subscribe、debug_info_real 的调用。
// 名称：idevice_event_subscribe
// 地址：0x1fce4
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

undefined4 idevice_event_subscribe(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;

  DAT_0003ab14 = param_1;
  iVar1 = usbmuxd_subscribe(&LAB_0001fcb8_1);
  uVar2 = 0;
  if (iVar1 != 0) {
    DAT_0003ab14 = 0;
    debug_info_real("idevice_event_subscribe","src/idevice.c",0xd7,
                    "ERROR: usbmuxd_subscribe() returned %d!",iVar1,param_2);
    uVar2 = 0xfffffffe;
  }
  return uVar2;
}
