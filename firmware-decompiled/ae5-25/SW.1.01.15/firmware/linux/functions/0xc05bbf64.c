// 功能：功能未能确认；可见对 usb_disconnect、usb_kill_urb 的调用。
// 名称：hub_quiesce
// 地址：0xc05bbf64
// 组件：Linux
// 反编译器：Ghidra 12.2

void hub_quiesce(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar4 = *(int *)(param_1 + 4);
  *(byte *)(param_1 + 0x84) = *(byte *)(param_1 + 0x84) | 2;
  if ((param_2 != 2) && (iVar2 = *(int *)(iVar4 + 0x26c), 0 < iVar2)) {
    iVar3 = 0;
    do {
      iVar1 = iVar3 * 4;
      iVar3 = iVar3 + 1;
      if (**(int **)(*(int *)(param_1 + 0x114) + iVar1) != 0) {
        usb_disconnect();
        iVar2 = *(int *)(iVar4 + 0x26c);
      }
    } while (iVar3 < iVar2);
  }
  usb_kill_urb(*(undefined4 *)(param_1 + 0xc));
  if ((int)((uint)*(byte *)(param_1 + 0x84) << 0x1a) < 0) {
    cancel_delayed_work_sync(param_1 + 0xa4);
  }
  if (*(int *)(param_1 + 0x54) == 0) {
    return;
  }
  flush_work(param_1 + 0x6c);
  return;
}
