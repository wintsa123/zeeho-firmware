// 功能：功能未能确认；块设备的入队路径（blk_delay_queue），调用 __msecs_to_jiffies、queue_delayed_work_on。
// 名称：blk_delay_queue
// 地址：0xc0519c48
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void blk_delay_queue(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;

  uVar1 = _DAT_c0847af8;
  if (*(int *)(param_1 + 0x204) << 0xc < 0) {
    return;
  }
  uVar2 = __msecs_to_jiffies(param_2);
  queue_delayed_work_on(1,uVar1,param_1 + 0x94,uVar2);
  return;
}
