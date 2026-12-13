// 功能：功能未能确认；可见对 devres_destroy、free_irq 的调用。
// 名称：devm_free_irq
// 地址：0xc0441434
// 组件：Linux
// 反编译器：Ghidra 12.2

void devm_free_irq(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uStack_18;
  undefined4 uStack_14;

  uStack_18 = param_2;
  uStack_14 = param_3;
  iVar1 = devres_destroy(param_1,0xc0441351,0xc0441335,&uStack_18);
  if (iVar1 == 0) {
    free_irq(param_2,param_3);
    return;
  }
  warn_slowpath_null("kernel/irq/devres.c",0x87);
  free_irq(param_2,param_3);
  return;
}
