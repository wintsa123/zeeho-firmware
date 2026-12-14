// 功能：mempool 元素的 kfree 释放函数：将元素按页/对象大小换算后调用 kmem_cache 的缓存释放（___cache_free）。
// 名称：mempool_kfree
// 地址：0xc046401c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void mempool_kfree(uint param_1)

{
  int iVar1;

  if (param_1 < 0x11) {
    return;
  }
  disableIRQinterrupts();
  iVar1 = _DAT_c08424f8 + (param_1 + 0x40000000 >> 0xc) * 0x20;
  if ((*(uint *)(iVar1 + 0x14) & 1) != 0) {
    iVar1 = *(uint *)(iVar1 + 0x14) - 1;
  }
  ___cache_free(*(undefined4 *)(iVar1 + 0x1c));
  return;
}
