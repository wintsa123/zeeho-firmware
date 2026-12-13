// 功能：将调用转交给 profile_ckfifo_len。
// 名称：get_hidd_fifo_size
// 地址：0x105f10
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00105f38) */

void get_hidd_fifo_size(void)

{
  profile_ckfifo_len(&DAT_0047a850);
  return;
}
