// 功能：功能未能确认；可见对 SUB42、bw_debug 的调用。
// 名称：hw_usb_config_start
// 地址：0x270f4
// 组件：librtkvnd.so
// 反编译器：Ghidra 12.2

void hw_usb_config_start(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined8 *puVar2;
  char *pcVar3;

  memset(hw_cfg_cb,0,0x48);
  hw_cfg_cb._62_2_ = SUB42(param_2,0);
  hw_cfg_cb._26_2_ = 0x11f;
  hw_cfg_cb._60_2_ = SUB42((uint)param_2 >> 0x10,0);
  if (bt_vendor_cbacks == 0) {
    pcVar3 = "%s call back is null";
  }
  else {
    puVar2 = (undefined8 *)(**(code **)(bt_vendor_cbacks + 0x14))(0xb);
    if (puVar2 != (undefined8 *)0x0) {
      *puVar2 = 0x32000;
      puts("hw_usb_config_start HCI_VENDOR_RESET\r");
      iVar1 = bt_vendor_cbacks;
      *(undefined1 *)(puVar2 + 1) = 3;
      *(undefined2 *)((int)puVar2 + 2) = 3;
      *(undefined1 *)((int)puVar2 + 9) = 0xc;
      *(undefined1 *)((int)puVar2 + 10) = 0;
      hw_cfg_cb[0xe] = 9;
                    /* WARNING: Could not recover jumptable at 0x0002715e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(iVar1 + 0x1c))(0xc03,puVar2,hw_usb_config_cback);
      return;
    }
    pcVar3 = "%s buffer alloc fail!";
  }
  bw_debug(stdout,pcVar3,"hw_usb_config_start");
  return;
}
