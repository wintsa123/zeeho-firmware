// 功能：功能未能确认；可见对 idevice_connection_disable_ssl、usbmuxd_disconnect 的调用。
// 名称：idevice_disconnect
// 地址：0x20598
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

undefined4 idevice_disconnect(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if (param_1 == (undefined4 *)0x0) {
    uVar1 = 0xffffffff;
  }
  else {
    if (param_1[3] != 0) {
      idevice_connection_disable_ssl();
    }
    if (param_1[1] == 1) {
      uVar1 = 0;
      usbmuxd_disconnect(param_1[2]);
    }
    else {
      uVar1 = 0xfffffffe;
      debug_info_real("idevice_disconnect","src/idevice.c",0x166,"Unknown connection type %d",
                      param_1[1],param_2,param_3);
    }
    if ((void *)*param_1 != (void *)0x0) {
      free((void *)*param_1);
    }
    free(param_1);
  }
  return uVar1;
}
