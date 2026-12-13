// 功能：功能未能确认；设备资源管理的申请路径（devm_request_threaded_irq），调用 devres_alloc_node、request_threaded_irq、devres_free。
// 名称：devm_request_threaded_irq
// 地址：0xc0441358
// 组件：Linux
// 反编译器：Ghidra 12.2

int devm_request_threaded_irq
              (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
              undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  undefined4 *puVar1;
  int iVar2;

  puVar1 = (undefined4 *)devres_alloc_node(0xc0441351,8,0x24000c0,0xffffffff);
  if (puVar1 == (undefined4 *)0x0) {
    iVar2 = -0xc;
  }
  else {
    iVar2 = request_threaded_irq(param_2,param_3,param_4,param_5,param_6,param_7);
    if (iVar2 != 0) {
      devres_free(puVar1);
      return iVar2;
    }
    *puVar1 = param_2;
    puVar1[1] = param_7;
    devres_add(param_1,puVar1);
    iVar2 = 0;
  }
  return iVar2;
}
