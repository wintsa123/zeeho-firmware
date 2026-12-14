// 功能：实现 aiot_mqtt_heartbeat：处理相关业务逻辑；调用 FUN_00034c7c，根据条件分支处理，返回处理结果。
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
