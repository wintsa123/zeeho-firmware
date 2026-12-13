// 功能：功能未能确认；函数体调用了 FUN_4201fb64。
// 名称：FUN_4201fec4
// 地址：0x4201fec4
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void FUN_4201fec4(int param_1)

{
  FUN_4201fb64();
  *(byte *)(param_1 + 2) = *(byte *)(param_1 + 2) | 1;
  return;
}
