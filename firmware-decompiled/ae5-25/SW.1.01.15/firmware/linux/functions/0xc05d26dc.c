// 功能：读取端点 FIFO 状态：调用端点驱动的 fifo_status 回调，未实现时返回 -ENOTSUPP（0xffffffa1）。
// 名称：usb_ep_fifo_status
// 地址：0xc05d26dc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 usb_ep_fifo_status(int param_1)

{
  undefined4 uVar1;
  code *UNRECOVERED_JUMPTABLE;

  UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(param_1 + 8) + 0x20);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    return 0xffffffa1;
  }
                    /* WARNING: Could not recover jumptable at 0xc05d26e2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*UNRECOVERED_JUMPTABLE)();
  return uVar1;
}
