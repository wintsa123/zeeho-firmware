// 功能：功能未能确认；设备资源管理的获取路径（devm_get_gpiod_from_child），调用 devres_alloc_node、fwnode_get_named_gpiod、devres_add。
// 名称：devm_get_gpiod_from_child
// 地址：0xc0545848
// 组件：Linux
// 反编译器：Ghidra 12.2

uint devm_get_gpiod_from_child(undefined4 param_1,char *param_2,undefined4 param_3)

{
  uint *puVar1;
  uint uVar2;
  char *param3;
  int iStack_4c;
  char acStack_48 [36];

  puVar1 = (uint *)devres_alloc_node(0xc0545799,4,0x24000c0,0xffffffff);
  if (puVar1 == (uint *)0x0) {
    uVar2 = 0xfffffff4;
  }
  else {
    param3 = "gpios";
    iStack_4c = 2;
    while( true ) {
      if (param_2 == (char *)0x0) {
        snprintf(acStack_48,0x20,"%s",param3);
      }
      else {
        snprintf(acStack_48,0x20,"%s-%s",param_2,param3);
      }
      uVar2 = fwnode_get_named_gpiod(param_3,acStack_48);
      if (uVar2 != 0xfffffffe) {
        if (uVar2 < 0xfffff001) {
          *puVar1 = uVar2;
          devres_add(param_1,puVar1);
          return uVar2;
        }
        goto LAB_c05458fa;
      }
      param3 = "gpio";
      if (iStack_4c == 1) break;
      iStack_4c = 1;
    }
    uVar2 = 0xfffffffe;
LAB_c05458fa:
    devres_free(puVar1);
  }
  return uVar2;
}
