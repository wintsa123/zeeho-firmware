// 功能：内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 upio_set_bluetooth_power、usleep、hw_config_start、userial_vendor_usb_ioctl、hw_usb_config_start，使用字符串 "get usb info fail"，并访问全局量 DAT_00028fec，按多分支选择处理路径。
// 名称：FUN_00016ca4
// 地址：0x16ca4
// 组件：librtkvnd.so
// 反编译器：Ghidra 12.2

uint FUN_00016ca4(undefined4 param_1,int *param_2)

{
  char *pcVar1;
  undefined *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint local_1c [2];

  switch(param_1) {
  case 0:
    if ((int)((uint)rtkbt_transtype << 0x1f) < 0) {
      if (*param_2 == 0) {
        upio_set_bluetooth_power(0);
        usleep(200000);
        return 0;
      }
      if (*param_2 == 1) {
        upio_set_bluetooth_power(0);
        usleep(200000);
        upio_set_bluetooth_power(1);
        return 0;
      }
    }
    break;
  case 1:
    local_1c[0] = rtkbt_transtype & 1;
    if ((rtkbt_transtype & 1) != 0) {
      hw_config_start();
      return 0;
    }
    uVar5 = userial_vendor_usb_ioctl(0x800445b4,local_1c);
    if (uVar5 != 0xffffffff) {
      hw_usb_config_start(0x20,local_1c[0]);
      return uVar5;
    }
    bw_debug(stdout,"get usb info fail");
    if (bt_vendor_cbacks == 0) {
      return 0xffffffff;
    }
    (**(code **)(bt_vendor_cbacks + 4))(1);
    return 0xffffffff;
  case 2:
    return 0xffffffff;
  case 3:
    if ((rtkbt_transtype & 0x11) == 0x11) {
      puVar2 = &DAT_00028fec;
    }
    else {
      if ((-1 < (int)((uint)rtkbt_transtype << 0x1f)) || ((rtkbt_transtype & 0x60) == 0)) {
        iVar3 = 10;
        do {
          iVar4 = userial_vendor_usb_open();
          if (iVar4 != -1) {
            uVar5 = 1;
            break;
          }
          iVar3 = iVar3 + -1;
          uVar5 = 0;
        } while (iVar3 != 0);
        iVar3 = userial_socket_open();
        if (iVar3 == -1) {
          return 0;
        }
        *(ulonglong *)param_2 = CONCAT44(iVar3,iVar3);
        *(ulonglong *)(param_2 + 2) = CONCAT44(iVar3,iVar3);
        return uVar5;
      }
      puVar2 = &DAT_00028ff0;
    }
    iVar3 = userial_vendor_open(puVar2);
    iVar4 = userial_socket_open();
    if (iVar4 != -1) {
      *(ulonglong *)param_2 = CONCAT44(iVar4,iVar4);
      *(ulonglong *)(param_2 + 2) = CONCAT44(iVar4,iVar4);
      return (uint)(iVar3 != -1);
    }
    break;
  case 4:
    userial_vendor_close();
    return 0;
  case 6:
    if (*param_2 == 0) {
      userial_set_bt_interface_state();
      return 0;
    }
    break;
  case 9:
    uVar5 = (uint)rtkbt_transtype;
    if ((rtkbt_transtype & 2) == 0) {
      if (bt_vendor_cbacks != 0) {
        (**(code **)(bt_vendor_cbacks + 0x20))(uVar5 & 2);
        return uVar5 & 2;
      }
    }
    else if (bt_vendor_cbacks != 0) {
      (**(code **)(bt_vendor_cbacks + 0x20))(0);
      return 0;
    }
    break;
  case 0xc:
    if (param_2 == (int *)0x0) {
      return 0xfffffffe;
    }
    pcVar1 = strstr((char *)param_2,"fwdir=");
    if (pcVar1 != (char *)0x0) {
      pcVar1 = strcpy(FIRMWARE_DIRECTORY,(char *)((int)param_2 + 6));
      fprintf(stdout,"FIRMWARE_DIRECTORY:%s\n",pcVar1);
      return 0;
    }
    pcVar1 = strstr((char *)param_2,"cfgdir=");
    if (pcVar1 != (char *)0x0) {
      pcVar1 = strcpy(CONFIG_DIRECTORY,(char *)((int)param_2 + 7));
      fprintf(stdout,"CONFIG_DIRECTORY:%s\n",pcVar1);
      return 0;
    }
    pcVar1 = strstr((char *)param_2,"cfgfile=");
    if (pcVar1 == (char *)0x0) {
      return 0xffffffff;
    }
    pcVar1 = strcpy(RTKBT_CONF_FILE,(char *)(param_2 + 2));
    fprintf(stdout,"RTKBT_CONF_FILE:%s\n",pcVar1);
    return 0;
  }
  return 0;
}
