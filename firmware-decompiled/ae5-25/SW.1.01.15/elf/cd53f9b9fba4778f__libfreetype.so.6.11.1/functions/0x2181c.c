// 功能：功能未能确认；可见对 ft_mem_free 的调用。
// 名称：FUN_0002181c
// 地址：0x2181c
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0002181c(undefined4 *param_1)

{
  undefined4 uVar1;

  uVar1 = param_1[2];
  param_1[0x6e] = 0;
  ft_mem_free(uVar1,param_1[6]);
  param_1[5] = 0;
  param_1[6] = 0;
  ft_mem_free(uVar1,param_1[0x6d]);
  param_1[0x6c] = 0;
  param_1[0x6d] = 0;
  param_1[0x6b] = 0;
  ft_mem_free(uVar1,param_1[0x62]);
  param_1[0x62] = 0;
  param_1[0x61] = 0;
  *param_1 = 0;
  param_1[1] = 0;
  ft_mem_free(uVar1,param_1);
  return 0;
}
