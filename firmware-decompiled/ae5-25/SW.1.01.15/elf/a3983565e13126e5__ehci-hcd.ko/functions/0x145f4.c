// 功能：功能未能确认；可见对 usb_hub_clear_tt_buffer 的调用。
// 名称：FUN_000145f4
// 地址：0x145f4
// 组件：ehci-hcd.ko
// 反编译器：Ghidra 12.2

void FUN_000145f4(int param_1,int param_2)

{
  int iVar1;

  if ((*(int *)(*(int *)(param_2 + 0x28) + 0x20) == 0) || (*(uint *)(param_2 + 0x30) >> 0x1e == 1))
  {
    return;
  }
  if (((int)((uint)*(byte *)(param_1 + 0x50) << 0x1e) < 0) ||
     (iVar1 = usb_hub_clear_tt_buffer(param_2), iVar1 != 0)) {
    return;
  }
  *(byte *)(param_1 + 0x50) = *(byte *)(param_1 + 0x50) | 2;
  return;
}
