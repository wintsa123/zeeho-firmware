// 功能：设备资源管理版 GPIO 数组获取：分配 devres 记录（失败返回 -ENOMEM），调用 gpiod_get_array 按 con_id 与标志获取 gpio_desc 数组，成功则保存数组指针并 devres_add，失败释放记录并返回错误码。
// 名称：devm_gpiod_get_array
// 地址：0xc0545910
// 组件：Linux
// 反编译器：Ghidra 12.2

uint devm_gpiod_get_array
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint *puVar1;
  uint uVar2;

  puVar1 = (uint *)devres_alloc_node(0xc0545985,4,0x24000c0,0xffffffff,param_4);
  if (puVar1 == (uint *)0x0) {
    uVar2 = 0xfffffff4;
  }
  else {
    uVar2 = gpiod_get_array(param_1,param_2,param_3);
    if (uVar2 < 0xfffff001) {
      *puVar1 = uVar2;
      devres_add(param_1,puVar1);
    }
    else {
      devres_free(puVar1);
    }
  }
  return uVar2;
}
