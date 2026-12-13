// 功能：功能未能确认；可见对 ft_mem_free 的调用。
// 名称：FUN_0004d9f0
// 地址：0x4d9f0
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FUN_0004d9f0(undefined4 *param_1)

{
  ft_mem_free(*param_1,param_1[1]);
  param_1[1] = 0;
  return;
}
