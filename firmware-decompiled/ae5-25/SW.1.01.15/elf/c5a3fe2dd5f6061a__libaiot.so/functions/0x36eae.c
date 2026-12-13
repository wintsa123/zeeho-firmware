// 功能：功能未能确认；检查条件 param_1 != 0。
// 名称：core_mqtt_get_port
// 地址：0x36eae
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

undefined2 core_mqtt_get_port(int param_1)

{
  undefined2 uVar1;

  uVar1 = 0;
  if (param_1 != 0) {
    uVar1 = *(undefined2 *)(param_1 + 0xc);
  }
  return uVar1;
}
