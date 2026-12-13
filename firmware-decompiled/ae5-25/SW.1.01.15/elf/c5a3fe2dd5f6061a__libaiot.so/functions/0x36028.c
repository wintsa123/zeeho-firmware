// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：aiot_mqtt_heartbeat
// 地址：0x36028
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

undefined4 aiot_mqtt_heartbeat(int param_1)

{
  undefined4 uVar1;

  if (param_1 == 0) {
    return 0xfffffeff;
  }
  uVar1 = FUN_00034c7c();
  return uVar1;
}
