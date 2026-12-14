// 功能：/proc/net/igmp序列遍历停止：无需额外释放资源，空操作返回。
// 名称：igmp_mc_seq_stop
// 地址：0xc067b408
// 组件：Linux
// 反编译器：Ghidra 12.2

void igmp_mc_seq_stop(int param_1)

{
  undefined4 *puVar1;

  puVar1 = *(undefined4 **)(param_1 + 0x48);
  *puVar1 = 0;
  puVar1[1] = 0;
  return;
}
