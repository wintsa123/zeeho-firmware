// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x2c 处的操作。
// 名称：FUN_0002da60
// 地址：0x2da60
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_0002da60(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 *param_5,undefined4 *param_6)

{
  *param_5 = *(undefined4 *)(param_1 + 0x30);
  *param_6 = *(undefined4 *)(param_1 + 0x34);
  *(undefined4 *)(param_1 + 0x2c) = param_2;
  *(undefined4 *)(param_1 + 0x30) = param_3;
  *(undefined4 *)(param_1 + 0x34) = param_4;
  return;
}
