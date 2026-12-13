// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x60 处的操作。
// 名称：FUN_415ba714
// 地址：0x415ba714
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_415ba714(int param_1)

{
  *(undefined4 *)(param_1 + 0x60) = 0;
  return 1;
}
