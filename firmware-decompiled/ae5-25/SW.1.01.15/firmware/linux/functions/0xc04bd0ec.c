// 功能：功能未能确认；可见对 fput、eventfd_ctx_put 的调用。
// 名称：kiocb_free
// 地址：0xc04bd0ec
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void kiocb_free(int *param_1)

{
  if (*param_1 != 0) {
    fput();
  }
  if (param_1[0x10] != 0) {
    eventfd_ctx_put();
  }
  kmem_cache_free(_DAT_c0844990,param_1);
  return;
}
