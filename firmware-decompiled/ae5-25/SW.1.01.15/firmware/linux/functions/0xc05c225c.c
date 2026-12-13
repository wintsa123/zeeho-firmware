// 功能：功能未能确认；USB 设备的等待路径（usb_sg_wait），调用 usb_submit_urb、usb_sg_cancel、wait_for_completion。
// 名称：usb_sg_wait
// 地址：0xc05c225c
// 组件：Linux
// 反编译器：Ghidra 12.2

void usb_sg_wait(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar3 = param_1[4];
  disableIRQinterrupts();
  iVar2 = 0;
  if (0 < iVar3) {
    do {
      while( true ) {
        if (*param_1 != 0) goto LAB_c05c22b8;
        *(int *)(*(int *)(param_1[5] + iVar2 * 4) + 0x28) = param_1[2];
        enableIRQinterrupts();
        iVar1 = usb_submit_urb(*(undefined4 *)(param_1[5] + iVar2 * 4),0x2400000);
        if (iVar1 != -6) break;
LAB_c05c22ae:
        yield();
        disableIRQinterrupts();
        if (iVar3 <= iVar2) goto LAB_c05c22b8;
      }
      if (iVar1 < -5) {
        if (iVar1 + 0xcU < 2) goto LAB_c05c22ae;
LAB_c05c22d8:
        *(int *)(*(int *)(param_1[5] + iVar2 * 4) + 0x38) = iVar1;
        usb_sg_cancel(param_1);
        disableIRQinterrupts();
        if ((iVar1 != 0) && (*param_1 == -0x68 || *param_1 == 0)) {
          *param_1 = iVar1;
        }
      }
      else {
        if (iVar1 != 0) goto LAB_c05c22d8;
        iVar2 = iVar2 + 1;
        disableIRQinterrupts();
      }
    } while (iVar2 < iVar3);
  }
LAB_c05c22b8:
  iVar2 = iVar2 + (param_1[6] - iVar3);
  param_1[6] = iVar2;
  if (iVar2 == 0) {
    complete(param_1 + 7);
  }
  enableIRQinterrupts();
  wait_for_completion(param_1 + 7);
  sg_clean(param_1);
  return;
}
