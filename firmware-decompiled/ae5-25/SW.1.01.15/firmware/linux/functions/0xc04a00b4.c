// 功能：功能未能确认；可见对 kfree、kmem_cache_free 的调用。
// 名称：__d_free_external
// 地址：0xc04a00b4
// 组件：Linux
// 反编译器：Ghidra 12.2

void __d_free_external(int param_1)

{
  kfree(*(int *)(param_1 + -0x60) + -8);
  kmem_cache_free(DAT_c08009b0,param_1 + -0x80);
  return;
}
