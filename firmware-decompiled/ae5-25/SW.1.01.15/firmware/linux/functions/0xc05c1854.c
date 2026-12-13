// 功能：功能未能确认；可见对 HintPreloadData、ExclusiveAccess 的调用。
// 名称：usb_anchor_resume_wakeups
// 地址：0xc05c1854
// 组件：Linux
// 反编译器：Ghidra 12.2

void usb_anchor_resume_wakeups(int *param_1)

{
  bool bVar1;
  int *piVar2;

  if (param_1 != (int *)0x0) {
    piVar2 = param_1 + 4;
    HintPreloadData(piVar2);
    do {
      ExclusiveAccess(piVar2);
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = *piVar2 + -1;
    if ((param_1[4] == 0) && (param_1 == (int *)*param_1)) {
      __wake_up(param_1 + 2,3,1);
      return;
    }
  }
  return;
}
