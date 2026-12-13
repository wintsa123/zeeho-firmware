// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x18 处的操作。
// 名称：FUN_4202a4d4
// 地址：0x4202a4d4
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void FUN_4202a4d4(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x18) = param_2;
  FUN_42026808(*(undefined4 *)(param_1 + 0x20),param_2,*(undefined4 *)(param_1 + 0x1c),0x42029fc5,
               param_1);
  return;
}
