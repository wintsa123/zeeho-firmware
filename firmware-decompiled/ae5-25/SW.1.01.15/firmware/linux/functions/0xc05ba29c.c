// 功能：禁用 hub 端口：发送 CLEAR_FEATURE/PORT_POWER 或相关请求，等待后更新设备状态并递归断开子设备。
// 名称：hub_port_disable
// 地址：0xc05ba29c
// 组件：Linux
// 反编译器：Ghidra 12.2

int hub_port_disable(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  bool bVar4;

  piVar3 = *(int **)(*(int *)(param_1 + 0x114) + (param_2 + 0x3fffffff) * 4);
  if (*(int *)(param_1 + 0x24) != 0) {
    if ((*piVar3 != 0) && (param_3 != 0)) {
      usb_set_device_state(*piVar3,0,param_3,param_2 + 0x3fffffff,param_4);
    }
    return 0;
  }
  iVar1 = *(int *)(param_1 + 4);
  if (*(char *)(iVar1 + 0x1ae) != '\x03') {
    iVar1 = usb_clear_port_feature(iVar1,param_2,1);
    goto LAB_c05ba2c6;
  }
  iVar2 = *piVar3;
  if ((iVar2 != 0) && ((*(byte *)(iVar2 + 0x280) & 5) == 5)) {
    iVar1 = set_port_feature(iVar1,(char)piVar3[0x58]);
    if (iVar1 == 0) {
      msleep(0x28);
      iVar1 = usb_disable_remote_wakeup(iVar2);
      if (iVar1 != 0) goto LAB_c05ba34a;
    }
    else {
LAB_c05ba34a:
      dev_warn(iVar2 + 0x70,"Port disable: can\'t disable remote wake\n");
    }
    *(byte *)(iVar2 + 0x280) = *(byte *)(iVar2 + 0x280) & 0xfe;
    iVar1 = *(int *)(param_1 + 4);
  }
  iVar1 = set_port_feature(iVar1,*(byte *)(piVar3 + 0x58) | 0x300,5);
LAB_c05ba2c6:
  if ((*piVar3 == 0) || (param_3 == 0)) {
    bVar4 = iVar1 != -0x13;
    if (iVar1 == 0) {
      bVar4 = false;
    }
  }
  else {
    bVar4 = iVar1 != 0 && iVar1 != -0x13;
    usb_set_device_state();
  }
  if (bVar4) {
    dev_err(piVar3 + 2,"cannot disable (err = %d)\n",iVar1);
    return iVar1;
  }
  return iVar1;
}
