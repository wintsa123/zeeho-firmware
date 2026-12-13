// 功能：功能未能确认；检查条件 param_1 != 0。
// 名称：core_mqtt_get_product_key
// 地址：0x36ea2
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

undefined4 core_mqtt_get_product_key(int param_1)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (param_1 != 0) {
    uVar1 = *(undefined4 *)(param_1 + 0x10);
  }
  return uVar1;
}
