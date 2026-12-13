// 功能：通过过程链接表转发对 aiot_mqtt_deinit 的调用。
// 名称：aiot_mqtt_deinit
// 地址：0x2f14c
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

void aiot_mqtt_deinit(void)

{
  aiot_mqtt_deinit();
  return;
}
