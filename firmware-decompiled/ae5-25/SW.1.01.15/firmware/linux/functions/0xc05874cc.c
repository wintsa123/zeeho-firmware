// 功能：功能未能确认；设备资源管理的添加路径（devm_add_action），调用 devres_alloc_node、devres_add。
// 名称：devm_add_action
// 地址：0xc05874cc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 devm_add_action(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)devres_alloc_node(0xc05873b5,8,0x24000c0,0xffffffff);
  if (puVar1 == (undefined4 *)0x0) {
    return 0xfffffff4;
  }
  *puVar1 = param_3;
  puVar1[1] = param_2;
  devres_add(param_1,puVar1);
  return 0;
}
