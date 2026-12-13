// 功能：功能未能确认；可见对 seq_puts、ip6_dgram_sock_seq_show 的调用。
// 名称：raw6_seq_show
// 地址：0xc06aec3c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 raw6_seq_show(int param_1,int param_2)

{
  if (param_2 == 1) {
    seq_puts(param_1,
             "  sl  local_address                         remote_address                        st tx_queue rx_queue tr tm->when retrnsmt   uid  timeout inode ref pointer drops\n"
            );
    return 0;
  }
  ip6_dgram_sock_seq_show
            (param_1,param_2,*(undefined2 *)(param_2 + 0xe),0,**(undefined4 **)(param_1 + 0x48));
  return 0;
}
