// 功能：为同一物理位置对应的 USB2/USB3 端口建立 sysfs peer 符号链接，管理运行时 PM 引用并防重复链接。
// 名称：link_peers
// 地址：0xc05cb518
// 组件：Linux
// 反编译器：Ghidra 12.2

int link_peers(int param_1,int param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = *(int *)(param_1 + 0x144);
  if ((iVar1 == param_2) && (*(int *)(iVar1 + 0x144) == param_1)) {
    iVar1 = 0;
  }
  else if ((iVar1 == 0) && (*(int *)(param_2 + 0x144) == 0)) {
    iVar2 = param_1 + 0x10;
    iVar1 = sysfs_create_link(iVar2,param_2 + 0x10,&DAT_c0773f20);
    if (iVar1 == 0) {
      iVar1 = sysfs_create_link(param_2 + 0x10,iVar2,&DAT_c0773f20);
      if (iVar1 == 0) {
        if ((*(byte *)(param_1 + 0x161) & 1) == 0) {
          iVar1 = param_1;
          iVar2 = param_2;
          if (-1 < (int)((uint)*(byte *)(param_2 + 0x161) << 0x1f)) {
            warn_slowpath_null("drivers/usb/core/port.c",0x145);
          }
        }
        else {
          iVar1 = param_2;
          iVar2 = param_1;
          if ((int)((uint)*(byte *)(param_2 + 0x161) << 0x1f) < 0) {
            warn_slowpath_null("drivers/usb/core/port.c",0x141);
          }
        }
        __pm_runtime_resume(iVar1 + 8,4);
        *(int *)(param_1 + 0x144) = param_2;
        *(int *)(param_2 + 0x144) = param_1;
        __pm_runtime_resume(iVar2 + 8,4);
        __pm_runtime_idle(iVar1 + 8,5);
        return 0;
      }
      sysfs_remove_link(iVar2,&DAT_c0773f20);
    }
  }
  else {
    iVar1 = -0x10;
  }
  return iVar1;
}
