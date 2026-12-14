// 功能：/proc/net/igmp_mcf序列遍历停止：释放RCU读锁（local_bh_enable）。
// 名称：igmp_mcf_seq_stop
// 地址：0xc067b614
// 组件：Linux
// 反编译器：Ghidra 12.2

void igmp_mcf_seq_stop(int param_1)

{
  undefined4 *puVar1;

  puVar1 = *(undefined4 **)(param_1 + 0x48);
  if (puVar1[2] != 0) {
    __local_bh_enable_ip(0xc067b61c,0x200);
    puVar1[2] = 0;
  }
  *puVar1 = 0;
  puVar1[1] = 0;
  return;
}
