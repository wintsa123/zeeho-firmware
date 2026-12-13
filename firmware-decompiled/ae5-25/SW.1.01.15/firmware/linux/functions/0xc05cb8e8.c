// 功能：功能未能确认；USB 设备的移除路径（usb_hub_remove_port_device），调用 warn_slowpath_fmt、__pm_runtime_resume、sysfs_remove_link。
// 名称：usb_hub_remove_port_device
// 地址：0xc05cb8e8
// 组件：Linux
// 反编译器：Ghidra 12.2

void usb_hub_remove_port_device(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  bool bVar5;

  iVar3 = *(int *)(*(int *)(param_1 + 0x114) + (param_2 + 0x3fffffff) * 4);
  iVar4 = *(int *)(iVar3 + 0x144);
  if (iVar4 != 0) {
    if (iVar3 != *(int *)(iVar4 + 0x144)) {
      iVar2 = *(int *)(iVar3 + 0x34);
      if (iVar2 == 0) {
        iVar2 = *(int *)(iVar3 + 0x10);
      }
      iVar1 = *(int *)(iVar4 + 0x34);
      if (iVar1 == 0) {
        iVar1 = *(int *)(iVar4 + 0x10);
      }
      warn_slowpath_fmt("drivers/usb/core/port.c",0x16e,"%s and %s are not peers?\n",iVar2,iVar1);
    }
    bVar5 = -1 < (int)((uint)*(byte *)(iVar3 + 0x161) << 0x1f);
    if (bVar5) {
      iVar2 = iVar3;
    }
    else {
      iVar2 = iVar4;
    }
    if (bVar5) {
      iVar1 = iVar4;
    }
    else {
      iVar1 = iVar3;
    }
    __pm_runtime_resume(iVar2 + 8,4);
    sysfs_remove_link(iVar3 + 0x10,&DAT_c0773f20);
    *(undefined4 *)(iVar4 + 0x144) = 0;
    sysfs_remove_link(iVar4 + 0x10,&DAT_c0773f20);
    *(undefined4 *)(iVar3 + 0x144) = 0;
    __pm_runtime_idle(iVar1 + 8,5);
    __pm_runtime_idle(iVar2 + 8,5);
  }
  device_unregister(iVar3 + 8);
  return;
}
