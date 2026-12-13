// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x2c 处的操作。
// 名称：FUN_00042970
// 地址：0x42970
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

void FUN_00042970(int param_1)

{
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x48) = 1;
  *(undefined4 *)(param_1 + 0x40) = 0x14;
  return;
}
