// 功能：功能未能确认；输入设备的分配路径（input_alloc_absinfo），调用 kmem_cache_alloc、warn_slowpath_fmt。
// 名称：input_alloc_absinfo
// 地址：0xc05e5b6c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void input_alloc_absinfo(int param_1)

{
  int iVar1;

  if (*(int *)(param_1 + 0xec) != 0) {
    return;
  }
  iVar1 = kmem_cache_alloc(_DAT_c08424c0,0x24080c0);
  *(int *)(param_1 + 0xec) = iVar1;
  if (iVar1 == 0) {
    warn_slowpath_fmt("drivers/input/input.c",0x1eb,"%s(): kcalloc() failed?\n",
                      "input_alloc_absinfo");
    return;
  }
  return;
}
