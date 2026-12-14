// 功能：释放设备托管的 GPIO 申请：调用 devres_release(dev, 释放回调 0xc05459dd, 匹配回调 0xc0545789, &gpio) 注销 devres 并释放 GPIO，失败时 warn_slowpath_null（drivers/gpio/devres.c:0x185）。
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
