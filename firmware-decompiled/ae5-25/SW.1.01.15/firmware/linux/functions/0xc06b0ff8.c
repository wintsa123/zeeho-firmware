// 功能：功能未能确认；可见对 __local_bh_enable_ip 的调用。
// 名称：igmp6_mcf_seq_stop
// 地址：0xc06b0ff8
// 组件：Linux
// 反编译器：Ghidra 12.2

void igmp6_mcf_seq_stop(int param_1)

{
  undefined4 *puVar1;

  puVar1 = *(undefined4 **)(param_1 + 0x48);
  if (puVar1[2] != 0) {
    __local_bh_enable_ip(0xc06b1000,0x200);
    puVar1[2] = 0;
  }
  if (puVar1[1] != 0) {
    __local_bh_enable_ip(0xc06b1012,0x200);
    puVar1[1] = 0;
  }
  *puVar1 = 0;
  return;
}
