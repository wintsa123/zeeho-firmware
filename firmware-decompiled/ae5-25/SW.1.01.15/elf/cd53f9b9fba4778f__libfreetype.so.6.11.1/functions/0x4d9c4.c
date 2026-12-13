// 功能：功能未能确认；可见对 ft_mem_free 的调用。
// 名称：FUN_0004d9c4
// 地址：0x4d9c4
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FUN_0004d9c4(undefined4 *param_1)

{
  undefined4 uVar1;

  uVar1 = param_1[8];
  ft_mem_free(uVar1,*param_1);
  *param_1 = 0;
  ft_mem_free(uVar1,param_1[6]);
  param_1[6] = 0;
  ft_mem_free(uVar1,param_1[7]);
  param_1[7] = 0;
  param_1[3] = 0;
  return;
}
