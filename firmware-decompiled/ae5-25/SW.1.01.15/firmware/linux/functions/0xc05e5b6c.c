// 功能：按需分配绝对坐标信息数组：设备未分配 absinfo 时用 kcalloc 分配并清零，已分配直接返回。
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
