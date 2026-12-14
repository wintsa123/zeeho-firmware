// 功能：USB 设备探测：检查设备是否有配置及授权状态，调用 usb_choose_configuration 选定配置并 usb_set_configuration，再通知设备添加。
// 名称：generic_probe
// 地址：0xc05ca6b0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 generic_probe(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;

  piVar4 = *(int **)(param_1 + 0x34);
  iVar2 = *(int *)(param_1 + 0x1c0);
  iVar1 = *(int *)(*piVar4 + -0xc);
  if (iVar2 == 0) {
    printk(&DAT_c0773d88);
    goto LAB_c05ca772;
  }
  if ((*(byte *)(param_1 + 0x1b9) < 2) && (*(byte *)(iVar2 + 4) < 2)) {
    if ((*(byte *)(param_1 + 0x1b9) == 1) &&
       ((*(byte *)(iVar2 + 4) != 0 &&
        (iVar3 = *(int *)(iVar2 + 0xd0),
        iVar3 != -8 && (ushort)((ushort)*(byte *)(iVar2 + 8) * 2) <= *(ushort *)(param_1 + 0x24c))))
       ) {
      if (*(char *)(iVar3 + 0xd) == '\b') {
        if (*(char *)(iVar3 + 0xe) != '\x06') goto LAB_c05ca6da;
        printk(&DAT_c0773dc4);
      }
      else if ((*(char *)(iVar3 + 0xd) != '\t') || (*(char *)(iVar3 + 0xe) != '\0'))
      goto LAB_c05ca6da;
    }
    else {
LAB_c05ca6da:
      if ((char)piVar4[0x54] == '\0') goto LAB_c05ca6e2;
      printk("not phone device\n\n");
      *(undefined1 *)(piVar4 + 0x54) = 0;
    }
LAB_c05ca772:
    printk(&DAT_c0773df8);
  }
  else {
LAB_c05ca6e2:
    *(undefined1 *)(piVar4 + 0x54) = 0;
    if (DAT_c08260bc != iVar1 + -1) {
      printk(&DAT_c0773e28);
    }
  }
  if (-1 < (int)((uint)*(byte *)(param_1 + 0x250) << 0x1c)) {
    dev_err(param_1 + 0x70,"Device is not authorized for usage\n");
    usb_notify_add_device(param_1);
    return 0;
  }
  iVar1 = usb_choose_configuration(param_1);
  if ((-1 < iVar1) && (iVar2 = usb_set_configuration(param_1,iVar1), iVar2 != 0 && iVar2 != -0x13))
  {
    dev_err(param_1 + 0x70,"can\'t set config #%d, error %d\n",iVar1,iVar2,param_4);
  }
  usb_notify_add_device(param_1);
  return 0;
}
