// 功能：功能未能确认；可见对 devres_alloc_node、request_any_context_irq 的调用。
// 名称：devm_request_any_context_irq
// 地址：0xc04413c8
// 组件：Linux
// 反编译器：Ghidra 12.2

int devm_request_any_context_irq
              (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
              undefined4 param_5,undefined4 param_6)

{
  undefined4 *puVar1;
  int iVar2;

  puVar1 = (undefined4 *)devres_alloc_node(0xc0441351,8,0x24000c0,0xffffffff);
  if (puVar1 == (undefined4 *)0x0) {
    iVar2 = -0xc;
  }
  else {
    iVar2 = request_any_context_irq(param_2,param_3,param_4,param_5,param_6);
    if (iVar2 < 0) {
      devres_free(puVar1);
      return iVar2;
    }
    *puVar1 = param_2;
    puVar1[1] = param_6;
    devres_add(param_1,puVar1);
  }
  return iVar2;
}
