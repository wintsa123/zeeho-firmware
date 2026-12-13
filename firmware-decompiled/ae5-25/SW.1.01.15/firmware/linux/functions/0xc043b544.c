// 功能：功能未能确认。
// 名称：rt_mutex_proxy_unlock
// 地址：0xc043b544
// 组件：Linux
// 反编译器：Ghidra 12.2

void rt_mutex_proxy_unlock(int *param_1)

{
  param_1[2] = (uint)(*param_1 != 0);
  return;
}
