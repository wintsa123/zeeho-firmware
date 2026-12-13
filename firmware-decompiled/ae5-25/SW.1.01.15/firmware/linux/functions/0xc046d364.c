// 功能：注册 shrinker。
// 名称：register_shrinker
// 地址：0xc046d364
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 register_shrinker(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = kmem_cache_alloc(_DAT_c08424ac,0x24080c0,param_3,0xc0842494,param_4);
  *(int *)(param_1 + 0x1c) = iVar1;
  if (iVar1 == 0) {
    return 0xfffffff4;
  }
  down_write(&DAT_c081896c);
  *(undefined4 **)(param_1 + 0x14) = &DAT_c0818978;
  *(int **)(param_1 + 0x18) = DAT_c081897c;
  iVar1 = param_1 + 0x14;
  *DAT_c081897c = param_1 + 0x14;
  DAT_c081897c = (int *)iVar1;
  up_write(&DAT_c081896c);
  return 0;
}
