// 功能：实现 core_mqtt_get_nwkstats：查询、读取或获取所需数据；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x110、0x100。
// 名称：core_mqtt_get_nwkstats
// 地址：0x36eb4
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

undefined4 core_mqtt_get_nwkstats(int param_1,undefined4 *param_2)

{
  undefined4 *puVar2;
  undefined4 *puVar1;

  if (param_1 != 0) {
    puVar1 = (undefined4 *)(param_1 + 0xe0);
    do {
      puVar2 = puVar1 + 1;
      *param_2 = *puVar1;
      param_2 = param_2 + 1;
      puVar1 = puVar2;
    } while (puVar2 != (undefined4 *)(param_1 + 0x110));
    *(undefined4 *)(param_1 + 0x100) = 0;
    *(undefined4 *)(param_1 + 0xf0) = 0;
  }
  return 0;
}
