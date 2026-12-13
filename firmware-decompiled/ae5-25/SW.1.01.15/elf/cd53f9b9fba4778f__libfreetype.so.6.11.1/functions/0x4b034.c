// 功能：功能未能确认；可见对 ft_mem_realloc 的调用。
// 名称：FUN_0004b034
// 地址：0x4b034
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0004b034(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 local_14 [2];

  *param_1 = 0;
  param_1[1] = 7;
  param_1[2] = 0x10;
  uVar1 = ft_mem_realloc(param_1[0xd],4,0,0x10,0,local_14);
  param_1[3] = uVar1;
  return local_14[0];
}
