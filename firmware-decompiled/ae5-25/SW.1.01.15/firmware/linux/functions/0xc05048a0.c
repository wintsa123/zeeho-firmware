// 功能：功能未能确认；可见对 kmem_cache_alloc 的调用。
// 名称：devcgroup_css_alloc
// 地址：0xc05048a0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int devcgroup_css_alloc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = kmem_cache_alloc(_DAT_c08424b0,0x24080c0,param_3,0xc0842494,param_4);
  if (iVar1 == 0) {
    return -0xc;
  }
  *(int *)(iVar1 + 0x68) = iVar1 + 0x68;
  *(int *)(iVar1 + 0x6c) = iVar1 + 0x68;
  *(undefined4 *)(iVar1 + 0x70) = 0;
  return iVar1;
}
