// 功能：初始化已持锁的代理 rt_mutex：设置 owner 与 wait_lock，供 futex PI 代理锁路径使用。
// 名称：rt_mutex_init_proxy_locked
// 地址：0xc043b530
// 组件：Linux
// 反编译器：Ghidra 12.2

void rt_mutex_init_proxy_locked(int *param_1,uint param_2)

{
  *param_1 = 0;
  param_1[1] = 0;
  if (*param_1 != 0) {
    param_2 = param_2 | 1;
  }
  param_1[2] = param_2;
  return;
}
