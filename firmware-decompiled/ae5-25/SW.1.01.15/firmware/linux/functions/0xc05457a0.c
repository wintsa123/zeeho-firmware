// 功能：功能未能确认；设备资源管理的获取路径（devm_gpiod_get_index），调用 devres_alloc_node、gpiod_get_index、devres_add。
// 名称：devm_gpiod_get_index
// 地址：0xc05457a0
// 组件：Linux
// 反编译器：Ghidra 12.2

uint devm_gpiod_get_index
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint *puVar1;
  uint uVar2;

  puVar1 = (uint *)devres_alloc_node(0xc0545799,4,0x24000c0,0xffffffff);
  if (puVar1 == (uint *)0x0) {
    uVar2 = 0xfffffff4;
  }
  else {
    uVar2 = gpiod_get_index(param_1,param_2,param_3,param_4);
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
