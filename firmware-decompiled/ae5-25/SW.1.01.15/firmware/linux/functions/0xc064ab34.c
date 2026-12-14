// 功能：注销 nfnetlink 子系统：持锁清空对应 subsys_id 的槽位，随后 synchronize_sched 等待并发读者退出。
// 名称：nfnetlink_subsys_unregister
// 地址：0xc064ab34
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 nfnetlink_subsys_unregister(int param_1)

{
  mutex_lock((uint)*(byte *)(param_1 + 4) * 0x10 + -0x3f7b2ff4);
  *(undefined4 *)((uint)*(byte *)(param_1 + 4) * 0x10 + -0x3f7b2fe8) = 0;
  mutex_unlock((uint)*(byte *)(param_1 + 4) * 0x10 + -0x3f7b2ff4);
  synchronize_sched();
  return 0;
}
