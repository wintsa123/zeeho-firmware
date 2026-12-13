// 功能：功能未能确认；可见对 kmem_cache_alloc、add_wait_queue_exclusive 的调用。
// 名称：ep_ptable_queue_proc
// 地址：0xc04ba1fc
// 组件：Linux
// 反编译器：Ghidra 12.2

void ep_ptable_queue_proc(undefined4 param_1,int param_2,int param_3)

{
  int *piVar1;
  int *piVar2;
  int iVar3;

  iVar3 = *(int *)(param_3 + 8);
  if ((*(int *)(iVar3 + 0x20) < 0) ||
     (piVar1 = (int *)kmem_cache_alloc(DAT_c0800a18,0x24000c0), piVar1 == (int *)0x0)) {
    *(undefined4 *)(iVar3 + 0x20) = 0xffffffff;
    return;
  }
  piVar1[8] = param_2;
  piVar1[2] = iVar3;
  piVar1[3] = 0;
  piVar1[4] = 0;
  piVar1[5] = -0x3fb458ff;
  if (*(int *)(iVar3 + 0x40) << 3 < 0) {
    add_wait_queue_exclusive();
  }
  else {
    add_wait_queue(param_2,piVar1 + 3);
  }
  piVar2 = *(int **)(iVar3 + 0x28);
  *(int **)(iVar3 + 0x28) = piVar1;
  *piVar1 = iVar3 + 0x24;
  piVar1[1] = (int)piVar2;
  *piVar2 = (int)piVar1;
  *(int *)(iVar3 + 0x20) = *(int *)(iVar3 + 0x20) + 1;
  return;
}
