// 功能：功能未能确认。
// 名称：DSA_clear_flags
// 地址：0xaf9e8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void DSA_clear_flags(int param_1,uint param_2)

{
  *(uint *)(param_1 + 0x1c) = *(uint *)(param_1 + 0x1c) & ~param_2;
  return;
}
