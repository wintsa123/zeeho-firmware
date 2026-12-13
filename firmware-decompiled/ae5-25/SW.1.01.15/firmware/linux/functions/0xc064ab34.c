// 功能：功能未能确认；可见对 mutex_lock、mutex_unlock 的调用。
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
