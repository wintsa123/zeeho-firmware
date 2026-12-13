// 功能：功能未能确认；可见对 ft_mem_qrealloc 的调用。
// 名称：ft_mem_realloc
// 地址：0x1b548
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001b572) */

int ft_mem_realloc(undefined4 param_1,int param_2,int param_3,int param_4,undefined4 param_5,
                  undefined4 *param_6)

{
  int iVar1;

  iVar1 = ft_mem_qrealloc();
  if (param_3 < param_4) {
    memset((void *)(param_3 * param_2 + iVar1),0,param_2 * (param_4 - param_3));
  }
  *param_6 = 0;
  return iVar1;
}
