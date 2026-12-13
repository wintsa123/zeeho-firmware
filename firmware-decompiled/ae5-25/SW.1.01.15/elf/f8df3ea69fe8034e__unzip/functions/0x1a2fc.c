// 功能：功能未能确认。
// 名称：FUN_0001a2fc
// 地址：0x1a2fc
// 组件：unzip
// 反编译器：Ghidra 12.2

int FUN_0001a2fc(byte *param_1)

{
  return (uint)param_1[2] * 0x10000 + (uint)param_1[3] * 0x1000000 + (uint)*param_1 +
         (uint)param_1[1] * 0x100;
}
