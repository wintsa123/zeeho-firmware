// 功能：实现 core_mqtt_get_product_key：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，返回处理结果。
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
