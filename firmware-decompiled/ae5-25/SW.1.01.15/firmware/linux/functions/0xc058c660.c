// 功能：分配并初始化 regmap_field：记录 map、reg、shift、msb/lsb 掩码、id 等字段。
// 名称：regmap_field_alloc
// 地址：0xc058c660
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 *
regmap_field_alloc(undefined4 param_1,undefined4 param_2,uint param_3,int param_4,undefined4 param_5
                  ,undefined4 param_6)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)kmem_cache_alloc(_DAT_c08424ac,0x24080c0);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)&DAT_fffffff4;
  }
  else {
    *puVar1 = param_1;
    puVar1[1] = -1 << (param_3 & 0xff) & 0xffffffffU >> (0x1fU - param_4 & 0xff);
    puVar1[2] = param_3;
    puVar1[3] = param_2;
    puVar1[4] = param_5;
    puVar1[5] = param_6;
  }
  return puVar1;
}
