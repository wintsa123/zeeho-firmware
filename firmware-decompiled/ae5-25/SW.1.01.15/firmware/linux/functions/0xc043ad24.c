// 功能：初始化 rt_mutex：owner 置 NULL、初始化 wait_lock 原始锁、初始化 waiters 优先级树和 wait_list 等待链表。
// 名称：__rt_mutex_init
// 地址：0xc043ad24
// 组件：Linux
// 反编译器：Ghidra 12.2

void __rt_mutex_init(undefined4 *param_1)

{
  param_1[2] = 0;
  *param_1 = 0;
  param_1[1] = 0;
  return;
}
