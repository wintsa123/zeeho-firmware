// 功能：功能未能确认；可见对 free_percpu、kfree 的调用。
// 名称：__kmem_cache_release
// 地址：0xc048b488
// 组件：Linux
// 反编译器：Ghidra 12.2

void __kmem_cache_release(undefined4 *param_1)

{
  int iVar1;

  free_percpu(*param_1);
  iVar1 = param_1[0x16];
  if (iVar1 != 0) {
    kfree(*(undefined4 *)(iVar1 + 0x28));
    kfree(iVar1);
    param_1[0x16] = 0;
  }
  return;
}
