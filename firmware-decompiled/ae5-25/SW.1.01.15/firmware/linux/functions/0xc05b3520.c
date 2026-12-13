// 功能：功能未能确认；可见对 kmem_cache_alloc 的调用。
// 名称：sunplus_parse_cfg_partitions
// 地址：0xc05b3520
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 sunplus_parse_cfg_partitions(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  uint uVar3;

  puVar1 = (undefined4 *)kmem_cache_alloc(_DAT_c08424ac,0x24080c0);
  if (puVar1 == (undefined4 *)0x0) {
    return 0xfffffff4;
  }
  uVar3 = *(uint *)(param_1 + 8);
  uVar2 = *(uint *)(param_1 + 0xc);
  *param_2 = puVar1;
  uVar3 = uVar3 >> 1 | uVar2 << 0x1f;
  *puVar1 = "Linux";
  uVar2 = uVar2 >> 1;
  puVar1[2] = uVar3;
  puVar1[0xc] = uVar3;
  puVar1[10] = uVar3;
  puVar1[8] = &DAT_c076f84c;
  puVar1[3] = uVar2;
  puVar1[0xd] = uVar2;
  puVar1[0xb] = uVar2;
  puVar1[6] = 0x1000;
  puVar1[4] = 0;
  puVar1[5] = 0;
  puVar1[0xe] = 0x400;
  return 2;
}
