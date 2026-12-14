// 功能：在默认值数组中用 bsearch 查找指定寄存器。
// 名称：regcache_lookup_reg
// 地址：0xc058ecb0
// 组件：Linux
// 反编译器：Ghidra 12.2

int regcache_lookup_reg(int param_1,undefined4 param_2)

{
  void *pvVar1;
  int iVar2;
  undefined4 uStack_18;
  undefined4 uStack_14;

  uStack_14 = 0;
  uStack_18 = param_2;
  pvVar1 = bsearch(&uStack_18,*(void **)(param_1 + 0x100),*(size_t *)(param_1 + 0xf4),8,
                   regcache_default_cmp + 1);
  if (pvVar1 == (void *)0x0) {
    iVar2 = -2;
  }
  else {
    iVar2 = (int)pvVar1 - *(int *)(param_1 + 0x100) >> 3;
  }
  return iVar2;
}
