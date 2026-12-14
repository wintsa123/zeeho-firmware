// 功能：根据 sdev 状态和请求类型决定是否接受请求：dead/offline 拒绝，blocked/quiesced 延后，running 允许。
// 名称：scsi_prep_state_check
// 地址：0xc0599da4
// 组件：Linux
// 反编译器：Ghidra 12.2

uint scsi_prep_state_check(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;

  if (*(int *)(param_1 + 900) == 2) {
    return 0;
  }
  switch(*(int *)(param_1 + 900)) {
  case 4:
    sdev_prefix_printk(&DAT_c07552e8,param_1,0,"rejecting I/O to dead device\n",param_4);
    return 1;
  case 5:
    break;
  case 6:
  case 7:
    sdev_prefix_printk(&DAT_c07552e8,param_1,0,"rejecting I/O to offline device\n",param_4);
    return 1;
  case 8:
  case 9:
    return 2;
  default:
    return (*(uint *)(param_2 + 0x28) >> 0x15 ^ 1) & 1;
  }
  if ((*(uint *)(param_2 + 0x28) & 0x200000) == 0) {
    uVar1 = 2;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
