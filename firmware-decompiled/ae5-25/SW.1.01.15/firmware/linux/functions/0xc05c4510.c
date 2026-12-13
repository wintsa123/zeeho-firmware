// 功能：功能未能确认；USB 设备的挂起路径（usb_suspend），调用 usb_driver_release_interface、usb_suspend_both、__pm_runtime_resume。
// 名称：usb_suspend
// 地址：0xc05c4510
// 组件：Linux
// 反编译器：Ghidra 12.2

void usb_suspend(int param_1,int param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  bool bVar6;

  iVar3 = *(int *)(param_1 + 0x154);
  if ((iVar3 != 0) && (param_3 = (uint)*(byte *)(iVar3 + 4), param_3 != 0)) {
    piVar5 = (int *)(iVar3 + 0x4c);
    iVar4 = 0;
    do {
      while( true ) {
        piVar5 = piVar5 + 1;
        iVar2 = *piVar5;
        iVar4 = iVar4 + 1;
        iVar1 = *(int *)(iVar2 + 100);
        if ((iVar1 == 0) || ((*(int *)(iVar1 + -0x20) != 0 && (*(int *)(iVar1 + -0x1c) != 0))))
        break;
        usb_driver_release_interface(iVar1 + -0x30,iVar2);
        *(byte *)(iVar2 + 0x18) = *(byte *)(iVar2 + 0x18) | 0x20;
        param_3 = (uint)*(byte *)(iVar3 + 4);
        if ((int)param_3 <= iVar4) goto LAB_c05c4568;
      }
    } while (iVar4 < (int)param_3);
  }
LAB_c05c4568:
  if (param_2 == 8 || param_2 == 1) {
    if (*(int *)(param_1 + -0x58) != 8) {
      *(byte *)(param_1 + 0x210) = *(byte *)(param_1 + 0x210) & 0xfe;
      usb_suspend_both(param_1 + -0x70,param_2,param_3,param_4);
      return;
    }
  }
  else {
    bVar6 = (~*(ushort *)(param_1 + 0x54) & 0x101) == 0;
    if ((*(int *)(param_1 + -0x58) == 8) && ((bool)(*(byte *)(param_1 + 0x210) & 1) != bVar6)) {
      __pm_runtime_resume(param_1,0);
    }
    *(byte *)(param_1 + 0x210) = *(byte *)(param_1 + 0x210) & 0xfe | bVar6;
  }
  usb_suspend_both(param_1 + -0x70,param_2);
  return;
}
