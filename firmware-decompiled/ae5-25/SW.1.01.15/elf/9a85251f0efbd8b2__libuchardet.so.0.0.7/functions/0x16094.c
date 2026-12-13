// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0xc 处的操作。
// 名称：FUN_00016094
// 地址：0x16094
// 组件：libuchardet.so.0.0.7
// 反编译器：Ghidra 12.2

void FUN_00016094(int param_1)

{
  FUN_00012da8(*(undefined4 *)(param_1 + 4));
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  return;
}
