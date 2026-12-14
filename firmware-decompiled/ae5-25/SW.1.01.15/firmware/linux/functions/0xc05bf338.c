// 功能：调度根 hub 恢复：加锁置位恢复标志并将工作加入队列。
// 名称：usb_hcd_resume_root_hub
// 地址：0xc05bf338
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void usb_hcd_resume_root_hub(int param_1)

{
  disableIRQinterrupts();
  if ((int)((uint)*(byte *)(param_1 + 0xac) << 0x1f) < 0) {
    disableIRQinterrupts();
    *(uint *)(param_1 + 0xa8) = *(uint *)(param_1 + 0xa8) | 0x10;
    queue_work_on(1,_DAT_c08397a4,param_1 + 0x8c);
    return;
  }
  return;
}
