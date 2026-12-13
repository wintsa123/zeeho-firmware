// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x10 处的操作。
// 名称：FUN_0001db34
// 地址：0x1db34
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_0001db34(int param_1,undefined4 param_2)

{
  FUN_0001d81c(*(undefined4 *)(param_1 + 0x10));
  *(undefined4 *)(param_1 + 0x10) = 0;
  FUN_0001d81c(*(undefined4 *)(param_1 + 0x14),param_2);
  *(undefined4 *)(param_1 + 0x14) = 0;
  FUN_0001d81c(*(undefined4 *)(param_1 + 0x18),param_2);
  *(undefined4 *)(param_1 + 0x18) = 0;
  return;
}
