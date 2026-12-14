// 功能：给 URB 加引用并尝试从 HCD 取消（unlink），若 URB 仍处于处理中则在等待队列上睡眠直到完成，使该 URB 被永久取消。
// 名称：usb_poison_urb
// 地址：0xc05c1888
// 组件：Linux
// 反编译器：Ghidra 12.2

void usb_poison_urb(int param_1)

{
  bool bVar1;
  int *piVar2;
  undefined1 auStack_24 [24];

  if (param_1 == 0) {
    return;
  }
  piVar2 = (int *)(param_1 + 0xc);
  HintPreloadData(piVar2);
  do {
    ExclusiveAccess(piVar2);
    bVar1 = (bool)hasExclusiveAccess(piVar2);
  } while (!bVar1);
  *piVar2 = *piVar2 + 1;
  if (((*(int *)(param_1 + 0x28) == 0) || (*(int *)(param_1 + 0x2c) == 0)) ||
     (usb_hcd_unlink_urb(param_1,0xfffffffe), *(int *)(param_1 + 8) == 0)) {
    return;
  }
  init_wait_entry(auStack_24,0);
  while (prepare_to_wait_event(&DAT_c0825204,auStack_24,2), *(int *)(param_1 + 8) != 0) {
    schedule();
  }
  finish_wait(&DAT_c0825204,auStack_24);
  return;
}
