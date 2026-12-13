// 功能：功能未能确认；检查条件 *param_1 != 0。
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
