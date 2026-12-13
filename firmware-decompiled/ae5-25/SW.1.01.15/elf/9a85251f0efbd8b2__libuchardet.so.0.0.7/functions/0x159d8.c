// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x10 处的操作。
// 名称：FUN_000159d8
// 地址：0x159d8
// 组件：libuchardet.so.0.0.7
// 反编译器：Ghidra 12.2

void FUN_000159d8(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 0x10) = param_2;
  *(undefined4 *)(param_1 + 0x14) = param_3;
  return;
}
