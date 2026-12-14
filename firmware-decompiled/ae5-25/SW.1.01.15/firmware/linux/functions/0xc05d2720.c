// 功能：清除 Gadget 自供电标志：调用 gadget->ops 的 set_selfpowered(gadget,0)，未实现返回 -ENOTSUPP。
// 名称：usb_gadget_clear_selfpowered
// 地址：0xc05d2720
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 usb_gadget_clear_selfpowered(int param_1)

{
  undefined4 uVar1;
  code *UNRECOVERED_JUMPTABLE;

  UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(param_1 + 0x14) + 8);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    return 0xffffffa1;
  }
                    /* WARNING: Could not recover jumptable at 0xc05d2728. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*UNRECOVERED_JUMPTABLE)(param_1,0);
  return uVar1;
}
