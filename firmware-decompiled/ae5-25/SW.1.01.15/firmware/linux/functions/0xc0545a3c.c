// 功能：释放设备托管的 GPIO 描述符：调用 devres_release(dev, 释放回调 0xc0545799, 匹配回调 0xc0545769, &desc) 摘除并释放对应 devres 资源，返回非 0 时 warn_slowpath_null 告警（drivers/gpio/devres.c:0x110）。
// 名称：devm_gpiod_put
// 地址：0xc0545a3c
// 组件：Linux
// 反编译器：Ghidra 12.2

void devm_gpiod_put(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 auStack_c [2];

  auStack_c[0] = param_2;
  iVar1 = devres_release(param_1,0xc0545799,0xc0545769,auStack_c);
  if (iVar1 == 0) {
    return;
  }
  warn_slowpath_null("drivers/gpio/devres.c",0x110);
  return;
}
