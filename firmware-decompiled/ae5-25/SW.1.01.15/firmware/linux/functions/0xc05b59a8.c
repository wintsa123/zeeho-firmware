// 功能：处理 CDROMPAUSE/CDROMRESUME ioctl：发送暂停/恢复命令并返回结果。
// 名称：mmc_ioctl_cdrom_pause_resume
// 地址：0xc05b59a8
// 组件：Linux
// 反编译器：Ghidra 12.2

void mmc_ioctl_cdrom_pause_resume(int *param_1,undefined1 *param_2,int param_3)

{
  int iVar1;

  iVar1 = *param_1;
  param_2[8] = param_3 == 0x5302;
  *param_2 = 0x4b;
  param_2[0x1c] = 3;
                    /* WARNING: Could not recover jumptable at 0xc05b59c6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(iVar1 + 0x3c))();
  return;
}
