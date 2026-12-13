// 功能：功能未能确认；可见将 0xf 写入 param_1 偏移 2 处的操作。
// 名称：FUN_00055120
// 地址：0x55120
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_00055120(int param_1)

{
  FUN_000a8b30(param_1,0x1d1);
  *(undefined1 *)(param_1 + 2) = 0xf;
  return;
}
