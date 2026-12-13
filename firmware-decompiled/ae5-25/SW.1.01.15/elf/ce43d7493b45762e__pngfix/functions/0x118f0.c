// 功能：功能未能确认。
// 名称：FUN_000118f0
// 地址：0x118f0
// 组件：pngfix
// 反编译器：Ghidra 12.2

int FUN_000118f0(int param_1,uint param_2)

{
  return (uint)*(byte *)(param_1 + (param_2 + 3 & 7)) +
         (uint)*(byte *)(param_1 + (param_2 & 7)) * 0x1000000 +
         (uint)*(byte *)(param_1 + (param_2 + 1 & 7)) * 0x10000 +
         (uint)*(byte *)(param_1 + (param_2 + 2 & 7)) * 0x100;
}
