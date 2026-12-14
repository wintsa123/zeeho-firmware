// 功能：实现 UsbDisc_Upgrade_Data：处理相关业务逻辑；调用 atapiInitRequest、getODDdrv_fd、puts、ioctl、printf，使用字符串 "open ODD drv fail."，根据条件分支处理，返回处理结果。
// 名称：UsbDisc_Upgrade_Data
// 地址：0x109dc
// 组件：libusb_usbdisc_upgrade.so
// 反编译器：Ghidra 12.2

int UsbDisc_Upgrade_Data(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 *puVar1;
  int iVar2;
  undefined1 auStack_ac [156];

  puVar1 = (undefined1 *)atapiInitRequest(auStack_ac,0xfffffffe,param_3,param_2,0x1e);
  puVar1[5] = (char)param_1;
  puVar1[9] = (char)param_2;
  puVar1[2] = (char)((uint)param_1 >> 0x18);
  puVar1[3] = (char)((uint)param_1 >> 0x10);
  *puVar1 = 0xf4;
  puVar1[4] = (char)((uint)param_1 >> 8);
  puVar1[8] = (char)((uint)param_2 >> 8);
  puVar1[6] = (char)((uint)param_2 >> 0x18);
  puVar1[7] = (char)((uint)param_2 >> 0x10);
  iVar2 = getODDdrv_fd();
  if (iVar2 < 0) {
    iVar2 = -1;
    puts("open ODD drv fail.");
  }
  else {
    iVar2 = ioctl(ODDdrv_fd,0x2285,auStack_ac);
    if (-1 < iVar2) {
      printf("UsbDisc_Upgrade_Data Result= %d\n",iVar2);
    }
  }
  return iVar2;
}
