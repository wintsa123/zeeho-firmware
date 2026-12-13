// 功能：将 0 写入 param_1 偏移 4 处的字段。
// 名称：FUN_4154a32c
// 地址：0x4154a32c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4154a32c(int param_1)

{
  *(undefined4 *)(param_1 + 4) = 0;
  return;
}
