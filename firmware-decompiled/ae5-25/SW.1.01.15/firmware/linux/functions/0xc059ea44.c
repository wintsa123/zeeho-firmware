// 功能：/proc/scsi/scsi 的 seq_show：输出“Attached devices:”标题并按设备打印 Host/Channel/Id/Lun、厂商、型号、版本、设备类型与 SCSI 修订号。
// 名称：scsi_seq_show
// 地址：0xc059ea44
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 scsi_seq_show(int param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  byte bVar4;
  uint uVar5;

  if (*(int *)(param_1 + 0x48) == 0) {
    seq_puts(param_1,"Attached devices:\n");
  }
  iVar2 = scsi_is_sdev_device(param_2);
  if (iVar2 == 0) {
    return 0;
  }
  iVar2 = 0;
  seq_printf(param_1,"Host: scsi%d Channel: %02d Id: %02d Lun: %02llu\n  Vendor: ",
             *(undefined4 *)(*(int *)(param_2 + -0xe8) + 0xa4),*(undefined4 *)(param_2 + -0xa0),
             *(undefined4 *)(param_2 + -0xa4));
  do {
    bVar1 = *(byte *)(*(int *)(param_2 + -0x6c) + iVar2);
    iVar2 = iVar2 + 1;
    bVar4 = 0x20;
    if (0x1f < bVar1) {
      bVar4 = bVar1;
    }
    seq_putc(param_1,bVar4);
  } while (iVar2 != 8);
  iVar2 = 0;
  seq_puts(param_1," Model: ");
  do {
    bVar1 = *(byte *)(*(int *)(param_2 + -0x68) + iVar2);
    iVar2 = iVar2 + 1;
    bVar4 = 0x20;
    if (0x1f < bVar1) {
      bVar4 = bVar1;
    }
    seq_putc(param_1,bVar4);
  } while (iVar2 != 0x10);
  iVar2 = 0;
  seq_puts(param_1," Rev: ");
  do {
    bVar1 = *(byte *)(*(int *)(param_2 + -100) + iVar2);
    iVar2 = iVar2 + 1;
    bVar4 = 0x20;
    if (0x1f < bVar1) {
      bVar4 = bVar1;
    }
    seq_putc(param_1,bVar4);
  } while (iVar2 != 4);
  seq_putc(param_1,10);
  uVar3 = scsi_device_type(*(undefined1 *)(param_2 + -0x84));
  seq_printf(param_1,"  Type:   %s ",uVar3);
  uVar5 = (uint)*(byte *)(param_2 + -0x83);
  if (1 < uVar5) {
    uVar5 = uVar5 - 1;
  }
  seq_printf(param_1,"               ANSI  SCSI revision: %02x",uVar5);
  if (*(char *)(param_2 + -0x83) == '\x02') {
    seq_puts(param_1," CCS\n");
    return 0;
  }
  seq_putc(param_1,10);
  return 0;
}
