// 功能：调用 disableIRQinterrupts 关闭 IRQ 中断。
// 名称：bsg_free_command
// 地址：0xc0528fb0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void bsg_free_command(int *param_1)

{
  int iVar1;

  iVar1 = *param_1;
  kmem_cache_free(_DAT_c0847fb4,param_1);
  disableIRQinterrupts();
  *(int *)(iVar1 + 0x20) = *(int *)(iVar1 + 0x20) + -1;
  __wake_up(iVar1 + 0x30,3,1,0);
  return;
}
