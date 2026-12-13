// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0xc 处的操作。
// 名称：FUN_42026808
// 地址：0x42026808
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void FUN_42026808(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  FUN_42029b3c(*(undefined4 *)(param_1 + 0x20));
  *(undefined4 *)(param_1 + 0xc) = param_2;
  *(undefined4 *)(param_1 + 0x10) = param_3;
  *(undefined4 *)(param_1 + 0x14) = param_4;
  *(undefined4 *)(param_1 + 0x18) = param_5;
  *(byte *)(param_1 + 0x1c) = *(byte *)(param_1 + 0x1c) & 0xfe;
  FUN_42029b4c(*(undefined4 *)(param_1 + 0x20));
  return;
}
