// 功能：flow cache 哈希随机数定时器回调：标记需要重算哈希随机数，并把定时器重新安排到 30000 jiffies 之后。
// 名称：flow_cache_new_hashrnd
// 地址：0xc063a398
// 组件：Linux
// 反编译器：Ghidra 12.2

void flow_cache_new_hashrnd(int param_1)

{
  *(undefined4 *)(*(int *)(param_1 + 4) + 0xc) = 1;
  *(undefined4 *)(param_1 + 0x24) = 30000;
  add_timer(param_1 + 0x1c);
  return;
}
