// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x10 处的操作。
// 名称：FUN_ram_02e61722
// 地址：0x2e61722
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e61722(int param_1,int param_2)

{
  (**(code **)(param_2 + 4))(param_2,*(undefined4 *)(param_1 + 0x10),*(code **)(param_2 + 4));
  *(undefined4 *)(param_1 + 0x10) = 0;
  return;
}
