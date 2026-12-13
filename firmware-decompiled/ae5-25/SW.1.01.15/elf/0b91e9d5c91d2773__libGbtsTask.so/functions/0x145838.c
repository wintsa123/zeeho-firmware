// 功能：功能未能确认；可见对 profile_ckfifo_len 的调用。
// 名称：get_spp_fifo_size
// 地址：0x145838
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0014587c) */

void get_spp_fifo_size(int param_1)

{
  if (*(int *)(&DAT_0047f17c + param_1 * 4) == 0) {
    return;
  }
  profile_ckfifo_len(&DAT_0047f1a0 + param_1 * 0x14);
  return;
}
