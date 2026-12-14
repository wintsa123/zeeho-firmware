// 功能：设备资源管理版 gpio_chip 注册：分配 devres 记录（失败返回 -ENOMEM），调用 gpiochip_add_data(chip, data) 注册 GPIO 芯片，失败释放记录并返回错误码，成功保存 chip 指针并 devres_add 托管、返回 0。
// 名称：devm_gpiochip_add_data
// 地址：0xc0546aec
// 组件：Linux
// 反编译器：Ghidra 12.2

int devm_gpiochip_add_data
              (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;

  puVar1 = (undefined4 *)devres_alloc_node(0xc0546ae5,4,0x24000c0,0xffffffff,param_4);
  if (puVar1 == (undefined4 *)0x0) {
    iVar2 = -0xc;
  }
  else {
    iVar2 = gpiochip_add_data(param_2,param_3);
    if (iVar2 < 0) {
      devres_free(puVar1);
      return iVar2;
    }
    *puVar1 = param_2;
    iVar2 = 0;
    devres_add(param_1,puVar1);
  }
  return iVar2;
}
