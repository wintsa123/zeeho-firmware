// 功能：功能未能确认；可见将 0xffffffff 写入 param_1 偏移 4 处的操作。
// 名称：FUN_4202b2c4
// 地址：0x4202b2c4
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void FUN_4202b2c4(int param_1)

{
  *(undefined4 *)(param_1 + 4) = 0xffffffff;
  *(undefined4 *)(param_1 + 8) = 0;
  return;
}
