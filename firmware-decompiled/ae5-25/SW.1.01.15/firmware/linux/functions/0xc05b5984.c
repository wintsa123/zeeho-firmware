// 功能：功能未能确认；可见将 3 写入 param_2 偏移 0xe 处的操作。
// 名称：mmc_ioctl_cdrom_start_stop
// 地址：0xc05b5984
// 组件：Linux
// 反编译器：Ghidra 12.2

void mmc_ioctl_cdrom_start_stop(int *param_1,undefined2 *param_2,int param_3)

{
  int iVar1;

  iVar1 = *param_1;
  *(bool *)(param_2 + 2) = param_3 == 0x5308;
  *param_2 = 0x11b;
  *(undefined1 *)(param_2 + 0xe) = 3;
                    /* WARNING: Could not recover jumptable at 0xc05b59a4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(iVar1 + 0x3c))();
  return;
}
