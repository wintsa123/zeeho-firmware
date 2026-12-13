// 功能：功能未能确认；设备资源管理的初始化路径（__devm_regmap_init），调用 devres_alloc_node、__regmap_init、devres_add。
// 名称：__devm_regmap_init
// 地址：0xc058d284
// 组件：Linux
// 反编译器：Ghidra 12.2

uint __devm_regmap_init(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                       undefined4 param_5,undefined4 param_6)

{
  uint *puVar1;
  uint uVar2;

  puVar1 = (uint *)devres_alloc_node(0xc058c7fd,4,0x24000c0,0xffffffff);
  if (puVar1 == (uint *)0x0) {
    uVar2 = 0xfffffff4;
  }
  else {
    uVar2 = __regmap_init(param_1,param_2,param_3,param_4,param_5,param_6);
    if (uVar2 < 0xfffff001) {
      *puVar1 = uVar2;
      devres_add(param_1,puVar1);
    }
    else {
      devres_free(puVar1);
    }
  }
  return uVar2;
}
