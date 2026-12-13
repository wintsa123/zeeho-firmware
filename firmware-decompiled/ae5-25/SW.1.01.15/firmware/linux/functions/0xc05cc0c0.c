// 功能：显示 info。
// 名称：show_info
// 地址：0xc05cc0c0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 show_info(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  char *pcVar1;
  undefined *puVar2;
  char *pcVar3;
  int iVar4;

  seq_printf(param_1,"   Host scsi%d: usb-storage\n",*(undefined4 *)(param_2 + 0xa4),param_4,param_4
            );
  pcVar3 = *(char **)(param_2 + 0x3bc);
  pcVar1 = *(char **)(pcVar3 + 0x25c);
  if (pcVar1 == (char *)0x0) {
    pcVar3 = "Unknown";
    pcVar1 = (char *)**(int **)(param_2 + 0x3c4);
    if (pcVar1 == (char *)0x0) {
      pcVar1 = "Unknown";
    }
  }
  seq_printf(param_1,"       Vendor: %s\n",pcVar1,pcVar3,param_4);
  pcVar3 = *(char **)(param_2 + 0x3bc);
  pcVar1 = *(char **)(pcVar3 + 600);
  if (pcVar1 == (char *)0x0) {
    pcVar3 = "Unknown";
    pcVar1 = *(char **)(*(int *)(param_2 + 0x3c4) + 4);
    if (pcVar1 == (char *)0x0) {
      pcVar1 = "Unknown";
    }
  }
  seq_printf(param_1,"      Product: %s\n",pcVar1,pcVar3,param_4);
  puVar2 = *(undefined **)(*(int *)(param_2 + 0x3bc) + 0x260);
  if (puVar2 == (undefined *)0x0) {
    puVar2 = &DAT_c074fd80;
  }
  seq_printf(param_1,"Serial Number: %s\n",puVar2,&DAT_c074fd80,param_4);
  seq_printf(param_1,"     Protocol: %s\n",*(undefined4 *)(param_2 + 1000));
  seq_printf(param_1,"    Transport: %s\n",*(undefined4 *)(param_2 + 0x3e4));
  seq_printf(param_1,"       Quirks:");
  iVar4 = *(int *)(param_2 + 0x3c8);
  if (iVar4 << 0x1f < 0) {
    seq_printf(param_1," SINGLE_LUN");
    iVar4 = *(int *)(param_2 + 0x3c8);
  }
  if (iVar4 << 0x1e < 0) {
    seq_printf(param_1," NEED_OVERRIDE");
    iVar4 = *(int *)(param_2 + 0x3c8);
  }
  if (iVar4 << 0x1d < 0) {
    seq_printf(param_1," SCM_MULT_TARG");
    iVar4 = *(int *)(param_2 + 0x3c8);
  }
  if (iVar4 << 0x1c < 0) {
    seq_printf(param_1," FIX_INQUIRY");
    iVar4 = *(int *)(param_2 + 0x3c8);
  }
  if (iVar4 << 0x1b < 0) {
    seq_printf(param_1," FIX_CAPACITY");
    iVar4 = *(int *)(param_2 + 0x3c8);
  }
  if (iVar4 << 0x1a < 0) {
    seq_printf(param_1," IGNORE_RESIDUE");
    iVar4 = *(int *)(param_2 + 0x3c8);
  }
  if (iVar4 << 0x19 < 0) {
    seq_printf(param_1," BULK32");
    iVar4 = *(int *)(param_2 + 0x3c8);
  }
  if (iVar4 << 0x18 < 0) {
    seq_printf(param_1," NOT_LOCKABLE");
    iVar4 = *(int *)(param_2 + 0x3c8);
  }
  if (iVar4 << 0x17 < 0) {
    seq_printf(param_1," GO_SLOW");
    iVar4 = *(int *)(param_2 + 0x3c8);
  }
  if (iVar4 << 0x16 < 0) {
    seq_printf(param_1," NO_WP_DETECT");
    iVar4 = *(int *)(param_2 + 0x3c8);
  }
  if (iVar4 << 0x15 < 0) {
    seq_printf(param_1," MAX_SECTORS_64");
    iVar4 = *(int *)(param_2 + 0x3c8);
  }
  if (iVar4 << 0x14 < 0) {
    seq_printf(param_1," IGNORE_DEVICE");
    iVar4 = *(int *)(param_2 + 0x3c8);
  }
  if (iVar4 << 0x13 < 0) {
    seq_printf(param_1," CAPACITY_HEURISTICS");
    iVar4 = *(int *)(param_2 + 0x3c8);
  }
  if (iVar4 << 0x12 < 0) {
    seq_printf(param_1," MAX_SECTORS_MIN");
    iVar4 = *(int *)(param_2 + 0x3c8);
  }
  if (iVar4 << 0x11 < 0) {
    seq_printf(param_1," BULK_IGNORE_TAG");
    iVar4 = *(int *)(param_2 + 0x3c8);
  }
  if (iVar4 << 0x10 < 0) {
    seq_printf(param_1," SANE_SENSE");
    iVar4 = *(int *)(param_2 + 0x3c8);
  }
  if (iVar4 << 0xf < 0) {
    seq_printf(param_1," CAPACITY_OK");
    iVar4 = *(int *)(param_2 + 0x3c8);
  }
  if (iVar4 << 0xe < 0) {
    seq_printf(param_1," BAD_SENSE");
    iVar4 = *(int *)(param_2 + 0x3c8);
  }
  if (iVar4 << 0xd < 0) {
    seq_printf(param_1," NO_READ_DISC_INFO");
    iVar4 = *(int *)(param_2 + 0x3c8);
  }
  if (iVar4 << 0xc < 0) {
    seq_printf(param_1," NO_READ_CAPACITY_16");
    iVar4 = *(int *)(param_2 + 0x3c8);
  }
  if (iVar4 << 0xb < 0) {
    seq_printf(param_1," INITIAL_READ10");
    iVar4 = *(int *)(param_2 + 0x3c8);
  }
  if (iVar4 << 10 < 0) {
    seq_printf(param_1," WRITE_CACHE");
    iVar4 = *(int *)(param_2 + 0x3c8);
  }
  if (iVar4 << 9 < 0) {
    seq_printf(param_1," NEEDS_CAP16");
    iVar4 = *(int *)(param_2 + 0x3c8);
  }
  if (iVar4 << 8 < 0) {
    seq_printf(param_1," IGNORE_UAS");
    iVar4 = *(int *)(param_2 + 0x3c8);
  }
  if (iVar4 << 7 < 0) {
    seq_printf(param_1," BROKEN_FUA");
    iVar4 = *(int *)(param_2 + 0x3c8);
  }
  if (iVar4 << 6 < 0) {
    seq_printf(param_1," NO_ATA_1X");
    iVar4 = *(int *)(param_2 + 0x3c8);
  }
  if (iVar4 << 5 < 0) {
    seq_printf(param_1," NO_REPORT_OPCODES");
    iVar4 = *(int *)(param_2 + 0x3c8);
  }
  if (iVar4 << 4 < 0) {
    seq_printf(param_1," MAX_SECTORS_240");
    iVar4 = *(int *)(param_2 + 0x3c8);
  }
  if (iVar4 << 3 < 0) {
    seq_printf(param_1," NO_REPORT_LUNS");
    iVar4 = *(int *)(param_2 + 0x3c8);
  }
  if (iVar4 << 2 < 0) {
    seq_printf(param_1," ALWAYS_SYNC");
    seq_putc(param_1,10);
    return 0;
  }
  seq_putc(param_1,10);
  return 0;
}
