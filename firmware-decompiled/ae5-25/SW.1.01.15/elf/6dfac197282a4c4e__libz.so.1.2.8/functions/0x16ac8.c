// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x16b8 处的操作。
// 名称：FUN_00016ac8
// 地址：0x16ac8
// 组件：libz.so.1.2.8
// 反编译器：Ghidra 12.2

void FUN_00016ac8(int param_1)

{
  *(int *)(param_1 + 0xb18) = param_1 + 0x94;
  *(int *)(param_1 + 0xb24) = param_1 + 0x988;
  *(undefined ***)(param_1 + 0xb20) = &PTR_DAT_0002d0d8;
  *(undefined ***)(param_1 + 0xb2c) = &PTR_DAT_0002d0ec;
  *(int *)(param_1 + 0xb30) = param_1 + 0xa7c;
  *(undefined **)(param_1 + 0xb38) = &DAT_0002d100;
  *(undefined2 *)(param_1 + 0x16b8) = 0;
  *(undefined4 *)(param_1 + 0x16bc) = 0;
  FUN_00015e80();
  return;
}
