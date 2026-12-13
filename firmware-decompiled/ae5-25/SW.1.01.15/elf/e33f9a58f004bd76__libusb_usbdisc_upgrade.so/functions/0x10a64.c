// 功能：功能未能确认；可见对 atapiInitRequest、getODDdrv_fd 的调用。
// 名称：UsbDisc_Upgrade_Start
// 地址：0x10a64
// 组件：libusb_usbdisc_upgrade.so
// 反编译器：Ghidra 12.2

int UsbDisc_Upgrade_Start(ulong param_1)

{
  undefined1 *puVar1;
  int iVar2;
  undefined1 auStack_ac [160];

  puVar1 = (undefined1 *)atapiInitRequest(auStack_ac,0xfffffffe,0,0,0x1e);
  puVar1[9] = (char)param_1;
  *puVar1 = 0xf5;
  puVar1[6] = (char)(param_1 >> 0x18);
  puVar1[7] = (char)(param_1 >> 0x10);
  puVar1[8] = (char)(param_1 >> 8);
  printf("Size= 0x %lx\n",param_1);
  iVar2 = getODDdrv_fd();
  if (iVar2 < 0) {
    iVar2 = -1;
    puts("open ODD drv fail.");
  }
  else {
    iVar2 = ioctl(ODDdrv_fd,0x2285,auStack_ac);
    if (-1 < iVar2) {
      printf("UsbDisc_Upgrade_Start Result= %d\n",iVar2);
    }
  }
  return iVar2;
}
