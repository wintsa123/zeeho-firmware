// 功能：功能未能确认；块设备的入队路径（blk_run_queue_async），调用 mod_delayed_work_on。
// 名称：blk_run_queue_async
// 地址：0xc0519d38
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void blk_run_queue_async(int param_1)

{
  if ((*(int *)(param_1 + 0x204) << 0x1d < 0) || (*(int *)(param_1 + 0x204) << 0xc < 0)) {
    return;
  }
  mod_delayed_work_on(1,_DAT_c0847af8,param_1 + 0x94,0);
  return;
}
