// 功能：功能未能确认。
// 名称：rtw_bmp_clear
// 地址：0x41c0e
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_bmp_clear(int param_1,uint param_2,uint param_3)

{
  if (param_3 >> 3 < param_2) {
    *(byte *)(param_1 + (param_3 >> 3)) =
         *(byte *)(param_1 + (param_3 >> 3)) & ~(byte)(1 << (param_3 & 7));
  }
  return;
}
