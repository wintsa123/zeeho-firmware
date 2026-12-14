// 功能：为信号 0x41（属性 0x21709610）返回 0x20006a8c 起的 7 字节功能指示数据，其中包含 BSD 与 RCW 状态。日志数组同号的 BLE_NAME 与实表不符。
// 名称：FUN_0802a2f0
// 地址：0x802a2f0
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_0802a2f0(undefined4 *param_1)

{
  *param_1 = 0x20006a8c;
  return 7;
}
