// 功能：功能未能确认；USB 设备的挂起路径（usb_port_runtime_suspend），调用 usb_hub_to_struct_hub、dev_pm_qos_flags、usb_autopm_get_interface。
// 名称：usb_port_runtime_suspend
// 地址：0xc05cb2f0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int usb_port_runtime_suspend
              (undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;

  piVar5 = (int *)*param_1 + -8;
  iVar4 = *(int *)*param_1 + -0x70;
  iVar2 = usb_hub_to_struct_hub(iVar4);
  iVar6 = param_1[0x4f];
  uVar1 = *(undefined1 *)(param_1 + 0x56);
  if (iVar2 == 0) {
    return -0x16;
  }
  iVar3 = (uint)*(byte *)(iVar2 + 0x84) << 0x1c;
  if (-1 < iVar3) {
    iVar3 = dev_pm_qos_flags(param_1,1,iVar3,(uint)*(byte *)(iVar2 + 0x84),param_4);
    if (iVar3 == 2) {
      return -0xb;
    }
    if (_DAT_c084a548 == 0) {
      iVar3 = usb_autopm_get_interface(piVar5);
      if (iVar3 < 0) {
        return iVar3;
      }
      iVar2 = usb_hub_set_port_power(iVar4,iVar2,uVar1,0);
      usb_clear_port_feature(iVar4,uVar1,0x10);
      if (-1 < (int)((uint)*(byte *)((int)param_1 + 0x159) << 0x1f)) {
        usb_clear_port_feature(iVar4,uVar1,0x11);
      }
      usb_autopm_put_interface(piVar5);
      if ((iVar6 != 0 & ~*(byte *)((int)param_1 + 0x159)) == 0) {
        return iVar2;
      }
      __pm_runtime_idle(iVar6 + 8,5);
      return iVar2;
    }
  }
  return -0x10;
}
