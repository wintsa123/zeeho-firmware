// 功能：打开配置的蓝牙芯片串口，配置 raw 模式、波特率和流控后注册到 Blueware 轮询。
// 名称：FUN_00031494
// 地址：0x31494
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00031494(int param_1)

{
  ushort uVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  char *pcVar5;
  long lVar6;
  termios local_54;

  iVar2 = get_global_config(8);
  if (iVar2 != 0) {
    if (-1 < param_1) goto LAB_000314a6;
    uVar4 = get_global_config(8);
    bw_debug(0,"buart_open %s",uVar4);
    pcVar5 = (char *)get_global_config(8);
    param_1 = open(pcVar5,0x902);
    if (0 < param_1) {
      iVar2 = get_bt_nvm_database();
      lVar6 = 1;
      uVar1 = *(ushort *)(iVar2 + 200);
      pcVar5 = (char *)get_global_config(10);
      if (*pcVar5 != '\0') {
        pcVar5 = (char *)get_global_config(10);
        lVar6 = strtol(pcVar5,(char **)0x0,10);
      }
      iVar2 = tcgetattr(param_1,&local_54);
      if (-1 < iVar2) {
        cfmakeraw(&local_54);
        local_54.c_cc[5] = '\0';
        local_54.c_cc[6] = '\x01';
        local_54.c_iflag = local_54.c_iflag & 0xffffe3ff;
        if ((uVar1 & 0x121) == 0) {
          local_54.c_cflag = local_54.c_cflag & 0xfffffebf | 0x8b0;
        }
        else {
          local_54.c_cflag = local_54.c_cflag & 0xffffffbf | 0x9b0;
        }
        if (lVar6 == 0) {
          local_54.c_cflag = local_54.c_cflag & 0x7fffffff;
        }
        else {
          local_54.c_cflag = local_54.c_cflag | 0x80000000;
        }
        iVar2 = tcsetattr(param_1,0,&local_54);
        if ((-1 < iVar2) && (iVar2 = FUN_00031030(param_1,"BTSrv_GattSetEventMask"), -1 < iVar2))
        goto LAB_000314a6;
      }
      return 0xffffffff;
    }
  }
  if (param_1 < 0) {
    piVar3 = __errno_location();
    pcVar5 = strerror(*piVar3);
    bw_debug(0,"bt_chipset_uart_open failed %s,%d,%s","bt_chipset_uart_open",0xea,pcVar5);
    return 0xffffffff;
  }
LAB_000314a6:
  bw_debug(0,"bt_chipset_uart_open success %d",param_1);
  tcflush(param_1,2);
  DAT_000d8118 = param_1;
  Blueware_AddProc(&DAT_000312f1,param_1);
  Blueware_EnableProc(&DAT_000312f1,2);
  return 0;
}
