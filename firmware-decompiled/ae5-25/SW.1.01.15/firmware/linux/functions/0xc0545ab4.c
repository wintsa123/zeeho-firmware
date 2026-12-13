// 功能：功能未能确认；设备资源管理的释放路径（devm_gpio_free），调用 devres_release、warn_slowpath_null。
// 名称：devm_gpio_free
// 地址：0xc0545ab4
// 组件：Linux
// 反编译器：Ghidra 12.2

void devm_gpio_free(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 auStack_c [2];

  auStack_c[0] = param_2;
  iVar1 = devres_release(param_1,0xc05459dd,0xc0545789,auStack_c);
  if (iVar1 == 0) {
    return;
  }
  warn_slowpath_null("drivers/gpio/devres.c",0x185);
  return;
}
