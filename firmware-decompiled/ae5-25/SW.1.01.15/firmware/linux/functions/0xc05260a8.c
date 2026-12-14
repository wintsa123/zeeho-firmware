// 功能：SCSI 块设备 ioctl 入口：先调用 scsi_verify_blk_ioctl 做权限检查，通过后转 scsi_cmd_ioctl。
// 名称：scsi_cmd_blk_ioctl
// 地址：0xc05260a8
// 组件：Linux
// 反编译器：Ghidra 12.2

void scsi_cmd_blk_ioctl(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = scsi_verify_blk_ioctl(param_1,param_3);
  if (-1 < iVar1) {
    scsi_cmd_ioctl(*(undefined4 *)(*(int *)(param_1 + 0x48) + 0x20c),*(int *)(param_1 + 0x48),
                   param_2,param_3,param_4);
  }
  return;
}
