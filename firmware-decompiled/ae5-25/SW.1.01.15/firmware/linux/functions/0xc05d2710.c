// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：usb_gadget_set_selfpowered
// 地址：0xc05d2710
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 usb_gadget_set_selfpowered(int param_1)

{
  undefined4 uVar1;
  code *UNRECOVERED_JUMPTABLE;

  UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(param_1 + 0x14) + 8);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    return 0xffffffa1;
  }
                    /* WARNING: Could not recover jumptable at 0xc05d2718. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*UNRECOVERED_JUMPTABLE)(param_1,1);
  return uVar1;
}
