// 功能：功能未能确认；可见对 kmem_cache_alloc、snprintf 的调用。
// 名称：regmap_name_read_file
// 地址：0xc058fdbc
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int regmap_name_read_file(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char *param0;
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x78);
  param0 = (char *)kmem_cache_alloc(_DAT_c08424c4,0x24000c0);
  if (param0 == (char *)0x0) {
    iVar1 = -0xc;
  }
  else {
    iVar1 = snprintf(param0,0x1000,"%s\n",(char *)**(undefined4 **)(*(int *)(iVar1 + 0x1c) + 0x44));
    if (-1 < iVar1) {
      iVar1 = simple_read_from_buffer(param_2,param_3,param_4,param0,iVar1);
    }
    kfree(param0);
  }
  return iVar1;
}
