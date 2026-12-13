// 功能：功能未能确认；可见对 scsi_block_when_processing_errors 的调用。
// 名称：scsi_ioctl_block_when_processing_errors
// 地址：0xc0596524
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 scsi_ioctl_block_when_processing_errors(int *param_1,int param_2,uint param_3)

{
  int iVar1;

  if (param_2 == 0x2284) {
    param_3 = param_3 & 1;
  }
  else {
    param_3 = 0;
  }
  if (param_3 == 0) {
    iVar1 = scsi_block_when_processing_errors();
    if (iVar1 == 0) {
      return 0xffffffed;
    }
  }
  else if ((*(int *)(*param_1 + 300) - 5U < 3) ||
          ((int)((uint)*(byte *)(*param_1 + 0xe8) << 0x19) < 0)) {
    return 0xfffffff5;
  }
  return 0;
}
