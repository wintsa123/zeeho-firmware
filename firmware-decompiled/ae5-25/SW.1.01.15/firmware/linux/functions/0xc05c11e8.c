// 功能：解除锚点内所有 urb 的阻断状态：关中断遍历 anchor 的 urb 链表，逐个递减原子计数，最后清除 anchor 的 poisoned 标志位。
// 名称：usb_unpoison_anchored_urbs
// 地址：0xc05c11e8
// 组件：Linux
// 反编译器：Ghidra 12.2

void usb_unpoison_anchored_urbs(int *param_1)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;

  disableIRQinterrupts();
  for (piVar2 = (int *)*param_1; param_1 != piVar2; piVar2 = (int *)*piVar2) {
    piVar3 = piVar2 + -4;
    if (piVar2 != (int *)0x1c) {
      HintPreloadData(piVar3);
      do {
        ExclusiveAccess(piVar3);
        bVar1 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar1);
      *piVar3 = *piVar3 + -1;
    }
  }
  *(byte *)(param_1 + 5) = *(byte *)(param_1 + 5) & 0xfe;
  return;
}
