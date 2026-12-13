// 功能：功能未能确认；设备资源管理的注册路径（devm_rtc_device_register），调用 devres_alloc_node、rtc_device_register、devres_add。
// 名称：devm_rtc_device_register
// 地址：0xc05e99d8
// 组件：Linux
// 反编译器：Ghidra 12.2

uint devm_rtc_device_register
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint *puVar1;
  uint uVar2;

  puVar1 = (uint *)devres_alloc_node(0xc05e99d1,4,0x24000c0,0xffffffff);
  if (puVar1 == (uint *)0x0) {
    uVar2 = 0xfffffff4;
  }
  else {
    uVar2 = rtc_device_register(param_2,param_1,param_3,param_4);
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
