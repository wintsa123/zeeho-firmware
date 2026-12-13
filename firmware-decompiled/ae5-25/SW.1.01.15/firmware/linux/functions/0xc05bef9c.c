// 功能：功能未能确认；可见对 unmap_urb_for_dma、usb_anchor_suspend_wakeups 的调用。
// 名称：__usb_hcd_giveback_urb
// 地址：0xc05bef9c
// 组件：Linux
// 反编译器：Ghidra 12.2

void __usb_hcd_giveback_urb(int param_1)

{
  bool bVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;

  uVar4 = *(undefined4 *)(param_1 + 0x24);
  iVar5 = *(int *)(param_1 + 0x10);
  uVar2 = *(undefined4 *)(*(int *)(param_1 + 0x28) + 0x34);
  *(undefined4 *)(param_1 + 4) = 0;
  if ((*(int *)(param_1 + 0x3c) << 0x1f < 0) &&
     (iVar5 == 0 && *(uint *)(param_1 + 0x58) < *(uint *)(param_1 + 0x54))) {
    iVar5 = -0x79;
  }
  unmap_urb_for_dma(uVar2,param_1);
  usb_anchor_suspend_wakeups(uVar4);
  usb_unanchor_urb(param_1);
  *(int *)(param_1 + 0x38) = iVar5;
  disableIRQinterrupts();
  (**(code **)(param_1 + 0x78))(param_1);
  usb_anchor_resume_wakeups(uVar4);
  piVar3 = (int *)(param_1 + 8);
  HintPreloadData(piVar3);
  do {
    ExclusiveAccess(piVar3);
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = *piVar3 + -1;
  if (*(int *)(param_1 + 0xc) == 0) {
    usb_free_urb(param_1);
    return;
  }
  __wake_up(&DAT_c0825204,3,1,0);
  usb_free_urb(param_1);
  return;
}
