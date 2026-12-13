// 功能：功能未能确认。
// 名称：rtw_tim_map_clear
// 地址：0x41cc4
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_tim_map_clear(int param_1,int param_2,uint param_3)

{
  if (param_3 >> 3 < (uint)*(byte *)(param_1 + 0x1511)) {
    *(byte *)(param_2 + (param_3 >> 3)) =
         *(byte *)(param_2 + (param_3 >> 3)) & ~(byte)(1 << (param_3 & 7));
  }
  return;
}
