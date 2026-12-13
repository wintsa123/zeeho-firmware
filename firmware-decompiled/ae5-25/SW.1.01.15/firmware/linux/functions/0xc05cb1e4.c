// 功能：功能未能确认；USB 设备的恢复路径（usb_port_runtime_resume），调用 usb_hub_to_struct_hub、_set_bit、usb_autopm_get_interface。
// 名称：usb_port_runtime_resume
// 地址：0xc05cb1e4
// 组件：Linux
// 反编译器：Ghidra 12.2

int usb_port_runtime_resume(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  byte bVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int iVar10;

  piVar7 = (int *)*param_1;
  iVar9 = *piVar7;
  iVar8 = iVar9 + -0x70;
  iVar3 = usb_hub_to_struct_hub(iVar8);
  uVar1 = (undefined1)param_1[0x56];
  if (iVar3 == 0) {
    iVar4 = -0x16;
  }
  else {
    if ((int)((uint)*(byte *)(iVar3 + 0x84) << 0x1c) < 0) {
      _set_bit(uVar1,iVar3 + 0x44);
      return 0;
    }
    iVar10 = param_1[-2];
    bVar6 = param_1[0x4f] != 0 & ~*(byte *)((int)param_1 + 0x159);
    if (bVar6 == 0) {
      iVar4 = usb_autopm_get_interface(piVar7 + -8);
    }
    else {
      __pm_runtime_resume(param_1[0x4f] + 8,4,*(byte *)((int)param_1 + 0x159),bVar6,param_4);
      iVar4 = usb_autopm_get_interface(piVar7 + -8);
    }
    if (-1 < iVar4) {
      iVar4 = usb_hub_set_port_power(iVar8,iVar3,uVar1,1);
      uVar5 = (uint)*(byte *)(*(int *)(iVar3 + 0x50) + 5) << 1;
      if (uVar5 < 100) {
        uVar5 = 100;
      }
      msleep(uVar5);
      if (iVar10 != 0 && iVar4 == 0) {
        iVar8 = hub_port_debounce(iVar3,uVar1,1);
        if ((iVar8 < 0) && (*(char *)(iVar9 + 0x13e) == '\x03')) {
          _set_bit(uVar1,iVar3 + 0x4c);
        }
        iVar3 = _test_and_set_bit(uVar1,iVar3 + 0x48);
        if (iVar3 == 0) {
          param_1 = param_1 + 0x24;
          HintPreloadData(param_1);
          do {
            ExclusiveAccess(param_1);
            bVar2 = (bool)hasExclusiveAccess(param_1);
          } while (!bVar2);
          *param_1 = *param_1 + 1;
          __pm_runtime_resume(iVar10 + 0x70,1);
        }
      }
      usb_autopm_put_interface(piVar7 + -8);
    }
  }
  return iVar4;
}
