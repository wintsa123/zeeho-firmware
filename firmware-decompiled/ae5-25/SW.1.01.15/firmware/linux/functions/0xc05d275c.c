// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：usb_gadget_vbus_disconnect
// 地址：0xc05d275c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 usb_gadget_vbus_disconnect(int param_1)

{
  undefined4 uVar1;
  code *UNRECOVERED_JUMPTABLE;

  UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(param_1 + 0x14) + 0xc);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    return 0xffffffa1;
  }
                    /* WARNING: Could not recover jumptable at 0xc05d2764. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*UNRECOVERED_JUMPTABLE)(param_1,0);
  return uVar1;
}
