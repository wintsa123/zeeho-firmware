// 功能：将 0 写入 param_1 偏移 0x8d8 处的字段。
// 名称：FUN_0002543c
// 地址：0x2543c
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

void FUN_0002543c(int param_1)

{
  *(undefined8 *)(param_1 + 0x8d8) = 0;
  return;
}
