// 功能：功能未能确认；可见对 ft_mem_free 的调用。
// 名称：FUN_000458e0
// 地址：0x458e0
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FUN_000458e0(undefined4 *param_1,undefined4 param_2)

{
  ft_mem_free(param_2,param_1[6]);
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  ft_mem_free(param_2,param_1[3]);
  param_1[3] = 0;
  ft_mem_free(param_2,param_1[2]);
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = 0;
  param_1[4] = 0;
  return;
}
