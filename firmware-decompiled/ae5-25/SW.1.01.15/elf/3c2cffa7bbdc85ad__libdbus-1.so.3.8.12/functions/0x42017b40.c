// 功能：功能未能确认。
// 名称：FUN_42017b40
// 地址：0x42017b40
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void FUN_42017b40(int param_1)

{
  *(byte *)(param_1 + 0x78) = *(byte *)(param_1 + 0x78) & 0xf7;
  return;
}
