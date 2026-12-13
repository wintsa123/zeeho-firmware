// 功能：功能未能确认；可见将 1 写入 param_1 偏移 0x20 处的操作。
// 名称：FUN_00029df8
// 地址：0x29df8
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00029df8(int param_1)

{
  FUN_000350f0(param_1 + 8,&LAB_00029d18_1);
  *(undefined1 *)(param_1 + 0x20) = 1;
  return 0;
}
