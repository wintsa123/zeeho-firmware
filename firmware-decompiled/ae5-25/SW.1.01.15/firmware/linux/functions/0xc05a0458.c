// 功能：读取 capacity_error。
// 名称：read_capacity_error
// 地址：0xc05a0458
// 组件：Linux
// 反编译器：Ghidra 12.2

void read_capacity_error(int param_1,int param_2,int param_3,int param_4,uint param_5)

{
  byte bVar1;
  int iVar2;

  if ((int)((param_5 >> 0x18) << 0x1c) < 0) {
    iVar2 = *(int *)(param_1 + 0x140);
    if (iVar2 != 0) {
      iVar2 = iVar2 + 0xc;
    }
    scsi_print_sense_hdr(*(undefined4 *)(param_1 + 4),iVar2,param_3);
  }
  else {
    iVar2 = *(int *)(param_1 + 0x140);
    if (iVar2 != 0) {
      iVar2 = iVar2 + 0xc;
    }
    sdev_prefix_printk(&DAT_c0768f14,*(undefined4 *)(param_1 + 4),iVar2,"Sense not available.\n");
  }
  bVar1 = *(byte *)(param_2 + 0xa8) & 1;
  if (param_4 == 0) {
    bVar1 = 0;
  }
  if ((bVar1 != 0) && (*(char *)(param_3 + 1) == '\x02')) {
    if (*(char *)(param_1 + 0x178) != '\0') {
      *(byte *)(*(int *)(param_1 + 4) + 0xa8) = *(byte *)(*(int *)(param_1 + 4) + 0xa8) | 2;
    }
    if ((int)((uint)*(byte *)(*(int *)(param_1 + 4) + 0xa8) << 0x1f) < 0) {
      *(undefined1 *)(param_1 + 0x178) = 0;
    }
  }
  *(undefined4 *)(param_1 + 0x148) = 0;
  *(undefined4 *)(param_1 + 0x14c) = 0;
  return;
}
