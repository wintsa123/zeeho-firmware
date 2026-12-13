// 功能：功能未能确认；可见对 HintPreloadData、ExclusiveAccess 的调用。
// 名称：usb_free_urb
// 地址：0xc05c116c
// 组件：Linux
// 反编译器：Ghidra 12.2

void usb_free_urb(int *param_1)

{
  bool bVar1;
  int iVar2;

  if (param_1 == (int *)0x0) {
    return;
  }
  HintPreloadData(param_1);
  do {
    ExclusiveAccess(param_1);
    iVar2 = *param_1;
    bVar1 = (bool)hasExclusiveAccess(param_1);
  } while (!bVar1);
  *param_1 = iVar2 + -1;
  if (iVar2 + -1 != 0) {
    return;
  }
  if (param_1[0xf] << 0x17 < 0) {
    kfree(param_1[0x10]);
  }
  kfree(param_1);
  return;
}
