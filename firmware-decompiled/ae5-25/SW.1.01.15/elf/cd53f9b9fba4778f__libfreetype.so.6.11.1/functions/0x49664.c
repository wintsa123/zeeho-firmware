// 功能：功能未能确认；可见对 ft_mem_alloc 的调用。
// 名称：FUN_00049664
// 地址：0x49664
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FUN_00049664(undefined4 param_1,int *param_2)

{
  int iVar1;
  int local_14 [2];

  *param_2 = 0;
  iVar1 = ft_mem_alloc(param_1,0x14,local_14);
  if (local_14[0] == 0) {
    *(undefined4 *)(iVar1 + 0xc) = param_1;
    *param_2 = iVar1;
  }
  return;
}
