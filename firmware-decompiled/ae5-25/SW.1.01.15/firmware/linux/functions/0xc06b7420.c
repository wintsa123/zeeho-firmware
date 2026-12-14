// 功能：输出/proc/net/ping6：打印ICMPv6套接字表头并调用ip6_dgram_sock_seq_show逐项输出。
// 名称：ping_v6_seq_show
// 地址：0xc06b7420
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 ping_v6_seq_show(int param_1,int param_2)

{
  if (param_2 == 1) {
    seq_puts(param_1,
             "  sl  local_address                         remote_address                        st tx_queue rx_queue tr tm->when retrnsmt   uid  timeout inode ref pointer drops\n"
            );
    return 0;
  }
  ip6_dgram_sock_seq_show
            (param_1,param_2,*(ushort *)(param_2 + 0x1d4) << 8 | *(ushort *)(param_2 + 0x1d4) >> 8,
             *(ushort *)(param_2 + 0xc) << 8 | *(ushort *)(param_2 + 0xc) >> 8,
             **(undefined4 **)(param_1 + 0x48));
  return 0;
}
