// 功能：功能未能确认；设备资源管理的注册路径（devm_watchdog_register_device），调用 devres_alloc_node、watchdog_register_device、devres_add。
// 名称：devm_watchdog_register_device
// 地址：0xc05ef920
// 组件：Linux
// 反编译器：Ghidra 12.2

int devm_watchdog_register_device
              (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;

  puVar1 = (undefined4 *)devres_alloc_node(0xc05ef7a1,4,0x24000c0,0xffffffff,param_4);
  if (puVar1 == (undefined4 *)0x0) {
    iVar2 = -0xc;
  }
  else {
    iVar2 = watchdog_register_device(param_2);
    if (iVar2 == 0) {
      *puVar1 = param_2;
      devres_add(param_1,puVar1);
      return 0;
    }
    devres_free(puVar1);
  }
  return iVar2;
}
