// 功能：挂起 sd 设备：若开启写缓存则打印 Synchronizing SCSI cache 并调用 sd_sync_cache 刷新缓存，再按 manage_start_stop 等条件打印 Stopping disk 并调用 sd_start_stop_device 停转，返回错误码。
// 名称：sd_suspend_common
// 地址：0xc05a17b0
// 组件：Linux
// 反编译器：Ghidra 12.2

int sd_suspend_common(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x4c);
  if (iVar2 != 0) {
    if (((int)((uint)*(byte *)(iVar2 + 0x17c) << 0x1d) < 0) && (*(char *)(iVar2 + 0x178) != '\0')) {
      iVar1 = *(int *)(iVar2 + 0x140);
      if (iVar1 != 0) {
        iVar1 = iVar1 + 0xc;
      }
      sdev_prefix_printk(&DAT_c0768f14,*(undefined4 *)(iVar2 + 4),iVar1,"Synchronizing SCSI cache\n"
                         ,param_4);
      iVar1 = sd_sync_cache(iVar2);
      if (iVar1 != 0) {
        if (iVar1 == -0x13) {
          return 0;
        }
        return iVar1;
      }
    }
    if ((int)((uint)*(byte *)(*(int *)(iVar2 + 4) + 0xab) << 0x1c) < 0) {
      iVar1 = *(int *)(iVar2 + 0x140);
      if (iVar1 != 0) {
        iVar1 = iVar1 + 0xc;
      }
      sdev_prefix_printk(&DAT_c0768f14,*(int *)(iVar2 + 4),iVar1,"Stopping disk\n",param_4);
      iVar2 = sd_start_stop_device(iVar2,0);
      if (param_2 == 0) {
        return iVar2;
      }
    }
  }
  return 0;
}
