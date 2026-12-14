// 功能：实现 dbus_timeout_set_data：执行同步、等待或加解锁操作；根据条件分支处理，读写参数对象字段。
// 名称：dbus_timeout_set_data
// 地址：0x42029a58
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void dbus_timeout_set_data(int param_1,undefined4 param_2,undefined4 param_3)

{
  if (*(code **)(param_1 + 0x18) != (code *)0x0) {
    (**(code **)(param_1 + 0x18))(*(undefined4 *)(param_1 + 0x14));
  }
  *(undefined4 *)(param_1 + 0x14) = param_2;
  *(undefined4 *)(param_1 + 0x18) = param_3;
  return;
}
