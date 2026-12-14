// 功能：IPv4 分片队列销毁时的释放回调：释放队列持有的 inet_peer 引用。
// 名称：ip4_frag_free
// 地址：0xc0653fb4
// 组件：Linux
// 反编译器：Ghidra 12.2

void ip4_frag_free(int param_1)

{
  if (*(int *)(param_1 + 0x8c) == 0) {
    return;
  }
  inet_putpeer();
  return;
}
