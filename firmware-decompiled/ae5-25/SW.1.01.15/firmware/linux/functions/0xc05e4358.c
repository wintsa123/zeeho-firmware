// 功能：功能未能确认；可见对 capable、kmem_cache_alloc 的调用。
// 名称：serport_ldisc_open
// 地址：0xc05e4358
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 serport_ldisc_open(int param_1)

{
  int iVar1;
  int *piVar2;

  iVar1 = capable(0x15);
  if (iVar1 == 0) {
    return 0xffffffff;
  }
  piVar2 = (int *)kmem_cache_alloc(_DAT_c08424ac,0x24080c0);
  if (piVar2 == (int *)0x0) {
    return 0xfffffff4;
  }
  *piVar2 = param_1;
  __init_waitqueue_head(piVar2 + 1,"&serport->wait",&DAT_c084aabc);
  *(int **)(param_1 + 0x164) = piVar2;
  *(undefined4 *)(param_1 + 0x130) = 0x100;
  disableIRQinterrupts();
  *(uint *)(param_1 + 0x114) = *(uint *)(param_1 + 0x114) | 0x20;
  return 0;
}
