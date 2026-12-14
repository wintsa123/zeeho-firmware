// 功能：停止 /proc 序列遍历：释放遍历时持有的哈希锁并恢复本地 bh 计数。
// 名称：tcp_seq_stop
// 地址：0xc066c440
// 组件：Linux
// 反编译器：Ghidra 12.2

void tcp_seq_stop(int param_1,int param_2)

{
  int iVar1;

  iVar1 = *(int *)(*(int *)(param_1 + 0x48) + 4);
  if (iVar1 == 0) {
    if (param_2 != 1) {
      __local_bh_enable_ip(0xc066c45e,0x200);
      return;
    }
  }
  else {
    if (iVar1 != 1) {
      return;
    }
    if (param_2 != 0) {
      __local_bh_enable_ip(0xc066c44c,0x200);
      return;
    }
  }
  return;
}
