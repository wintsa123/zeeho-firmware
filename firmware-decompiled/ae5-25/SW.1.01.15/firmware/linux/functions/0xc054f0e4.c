// 功能：功能未能确认；设备资源管理的注册路径（devm_clk_hw_register），调用 devres_alloc_node、clk_register、devres_add。
// 名称：devm_clk_hw_register
// 地址：0xc054f0e4
// 组件：Linux
// 反编译器：Ghidra 12.2

uint devm_clk_hw_register(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  uint uVar2;

  puVar1 = (undefined4 *)devres_alloc_node(0xc054ebd5,4,0x24000c0,0xffffffff);
  if (puVar1 == (undefined4 *)0x0) {
    uVar2 = 0xfffffff4;
  }
  else {
    uVar2 = clk_register(param_1,param_2);
    if ((uVar2 < 0xfffff001) || (uVar2 == 0)) {
      *puVar1 = param_2;
      uVar2 = 0;
      devres_add(param_1,puVar1);
    }
    else {
      devres_free(puVar1);
    }
  }
  return uVar2;
}
