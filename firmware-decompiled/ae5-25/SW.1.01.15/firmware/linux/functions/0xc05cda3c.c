// 功能：USB 存储延迟扫描工作：读取 Bulk max LUN 并应用到设备，调用 scsi_scan_host 扫描 SCSI 总线，释放 autopm 引用并清状态位。
// 名称：usb_stor_scan_dwork
// 地址：0xc05cda3c
// 组件：Linux
// 反编译器：Ghidra 12.2

void usb_stor_scan_dwork(int param_1)

{
  byte bVar1;
  int iVar2;

  if ((*(char *)(param_1 + -0x97) == 'P') && ((*(uint *)(param_1 + -0xc0) & 5) == 0)) {
    iVar2 = param_1 + -0xd8;
    mutex_lock(iVar2);
    bVar1 = usb_stor_Bulk_max_lun(iVar2);
    *(byte *)(param_1 + -0x96) = bVar1;
    if (7 < bVar1) {
      *(uint *)(param_1 + -0x3d0) = bVar1 + 1;
      *(undefined4 *)(param_1 + -0x3cc) = 0;
    }
    mutex_unlock(iVar2);
  }
  scsi_scan_host(param_1 + -0x488);
  usb_autopm_put_interface(*(undefined4 *)(param_1 + -200));
  disableIRQinterrupts();
  *(uint *)(param_1 + -0xbc) = *(uint *)(param_1 + -0xbc) & 0xffffffbf;
  return;
}
