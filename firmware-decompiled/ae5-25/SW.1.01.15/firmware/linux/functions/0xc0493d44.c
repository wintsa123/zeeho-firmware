// 功能：销毁 super_rcu。
// 名称：destroy_super_rcu
// 地址：0xc0493d44
// 组件：Linux
// 反编译器：Ghidra 12.2

void destroy_super_rcu(int param_1)

{
  *(int *)(param_1 + 0xc) = param_1 + 0xc;
  *(undefined4 *)(param_1 + 8) = 0xffffffe0;
  *(int *)(param_1 + 0x10) = param_1 + 0xc;
  *(undefined4 *)(param_1 + 0x14) = 0xc0493d19;
  queue_work_on(1,0,param_1 + 8);
  return;
}
