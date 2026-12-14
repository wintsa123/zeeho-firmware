// 功能：注册地址族操作：在 RTNL 地址族互斥锁保护下把 af_ops 加入全局 rtnl_af_ops 链表尾部，并执行 netdev_run_todo。
// 名称：rtnl_af_register
// 地址：0xc0632994
// 组件：Linux
// 反编译器：Ghidra 12.2

void rtnl_af_register(undefined4 *param_1)

{
  undefined4 *puVar1;

  mutex_lock(&DAT_c082ef70);
  puVar1 = DAT_c082ef80;
  DAT_c082ef80 = param_1;
  *param_1 = &DAT_c082ef7c;
  param_1[1] = puVar1;
  *puVar1 = param_1;
  netdev_run_todo();
  return;
}
