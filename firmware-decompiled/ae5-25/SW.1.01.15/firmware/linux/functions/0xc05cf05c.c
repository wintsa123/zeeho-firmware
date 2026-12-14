// 功能：减少 gadget 函数停用计数：计数为 0 时告警并返回错误，减到 0 时调用 usb_gadget_activate 重新激活 gadget。
// 名称：usb_function_activate
// 地址：0xc05cf05c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 usb_function_activate(int param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;

  puVar2 = *(undefined4 **)(*(int *)(param_1 + 0x18) + 0x1c);
  disableIRQinterrupts();
  if (puVar2[0x15] == 0) {
    warn_slowpath_null("drivers/usb/gadget/composite.c",0x181);
    return 0xffffffea;
  }
  iVar3 = puVar2[0x15] + -1;
  puVar2[0x15] = iVar3;
  if (iVar3 == 0) {
    uVar1 = usb_gadget_activate(*puVar2);
    return uVar1;
  }
  return 0;
}
