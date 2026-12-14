// 功能：返回 BLE 外设当前连接状态字节。
// 名称：le_peripheral_get_state
// 地址：0x4c15c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined1 le_peripheral_get_state(void)

{
  return thePeripheral[8];
}
