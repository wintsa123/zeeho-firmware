// 功能：功能未能确认；设备资源管理的申请路径（devm_gpio_request_one），调用 devres_alloc_node、gpio_request_one、devres_free。
// 名称：devm_gpio_request_one
// 地址：0xc05459e4
// 组件：Linux
// 反编译器：Ghidra 12.2

int devm_gpio_request_one
              (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;

  puVar1 = (undefined4 *)devres_alloc_node(0xc05459dd,4,0x24000c0,0xffffffff);
  if (puVar1 == (undefined4 *)0x0) {
    iVar2 = -0xc;
  }
  else {
    iVar2 = gpio_request_one(param_2,param_3,param_4);
    if (iVar2 != 0) {
      devres_free(puVar1);
      return iVar2;
    }
    *puVar1 = param_2;
    devres_add(param_1,puVar1);
    iVar2 = 0;
  }
  return iVar2;
}
