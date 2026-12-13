// 功能：功能未能确认；可见对 disableIRQinterrupts、usb_gadget_deactivate 的调用。
// 名称：usb_function_deactivate
// 地址：0xc05ceecc
// 组件：Linux
// 反编译器：Ghidra 12.2

int usb_function_deactivate(int param_1)

{
  int iVar1;
  undefined4 *puVar2;

  puVar2 = *(undefined4 **)(*(int *)(param_1 + 0x18) + 0x1c);
  disableIRQinterrupts();
  iVar1 = puVar2[0x15];
  if (iVar1 == 0) {
    iVar1 = usb_gadget_deactivate(*puVar2);
    if (iVar1 != 0) {
      return iVar1;
    }
    iVar1 = puVar2[0x15];
  }
  puVar2[0x15] = iVar1 + 1;
  return 0;
}
