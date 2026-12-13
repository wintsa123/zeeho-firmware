// 功能：功能未能确认；可见对 mutex_lock、scsi_ioctl_block_when_processing_errors 的调用。
// 名称：sr_block_ioctl
// 地址：0xc05a3b9c
// 组件：Linux
// 反编译器：Ghidra 12.2

int sr_block_ioctl(int param_1,uint param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  iVar3 = *(int *)(*(int *)(param_1 + 0x48) + 0x210);
  uVar2 = *(undefined4 *)(iVar3 + 8);
  mutex_lock(&DAT_c0822be4);
  iVar1 = scsi_ioctl_block_when_processing_errors(uVar2,param_3,(param_2 & 0x7f) >> 6);
  if (iVar1 != 0) goto LAB_c05a3bca;
  scsi_autopm_get_device(uVar2);
  if ((param_3 & 0xfffffffb) == 0x5382) {
LAB_c05a3c0c:
    iVar1 = scsi_ioctl(uVar2,param_3,param_4);
  }
  else {
    iVar1 = cdrom_ioctl(iVar3 + 0x20,param_1,param_2,param_3,param_4);
    if (iVar1 == -0x26) goto LAB_c05a3c0c;
  }
  scsi_autopm_put_device(uVar2);
LAB_c05a3bca:
  mutex_unlock(&DAT_c0822be4);
  return iVar1;
}
