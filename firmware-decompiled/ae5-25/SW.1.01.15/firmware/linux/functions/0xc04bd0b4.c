// 功能：功能未能确认；可见对 aio_free_ring、free_percpu 的调用。
// 名称：free_ioctx
// 地址：0xc04bd0b4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void free_ioctx(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r2;
  int iVar1;

  iVar1 = param_1 + -0x68;
  aio_free_ring(iVar1);
  free_percpu(*(undefined4 *)(param_1 + -0x28));
  percpu_ref_exit(param_1 + -0x48);
  percpu_ref_exit(iVar1);
  kmem_cache_free(_DAT_c0844994,iVar1,extraout_r2,param_4);
  return;
}
