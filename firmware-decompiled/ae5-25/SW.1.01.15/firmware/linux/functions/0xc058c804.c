// 功能：功能未能确认；设备资源管理的分配路径（devm_regmap_field_alloc），调用 devm_kmalloc。
// 名称：devm_regmap_field_alloc
// 地址：0xc058c804
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 *
devm_regmap_field_alloc
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4,int param_5,
          undefined4 param_6,undefined4 param_7)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)devm_kmalloc(param_1,0x18,0x24080c0);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)&DAT_fffffff4;
  }
  else {
    *puVar1 = param_2;
    puVar1[1] = -1 << (param_4 & 0xff) & 0xffffffffU >> (0x1fU - param_5 & 0xff);
    puVar1[2] = param_4;
    puVar1[3] = param_3;
    puVar1[4] = param_6;
    puVar1[5] = param_7;
  }
  return puVar1;
}
