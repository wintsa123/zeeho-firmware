// 功能：功能未能确认。
// 名称：FUN_415b171c
// 地址：0x415b171c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

uint FUN_415b171c(byte *param_1)

{
  return (uint)param_1[1] << 0x10 | (uint)param_1[2] << 8 | (uint)param_1[3] |
         (uint)*param_1 << 0x18;
}
