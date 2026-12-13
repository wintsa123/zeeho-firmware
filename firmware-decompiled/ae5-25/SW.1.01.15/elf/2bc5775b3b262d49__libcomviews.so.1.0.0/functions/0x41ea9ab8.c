// 功能：功能未能确认。
// 名称：QRspec_getDataLength
// 地址：0x41ea9ab8
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

int QRspec_getDataLength(int param_1,int param_2)

{
  return *(int *)(&DAT_41eb2598 + param_1 * 0x1c) -
         *(int *)(&DAT_41eb25a0 + (param_1 * 7 + param_2) * 4);
}
