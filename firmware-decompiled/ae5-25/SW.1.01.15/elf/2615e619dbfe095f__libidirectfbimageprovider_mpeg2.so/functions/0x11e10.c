// 功能：功能未能确认；可见对 MPEG2_Flush_Buffer 的调用。
// 名称：MPEG2_Initialize_Buffer
// 地址：0x11e10
// 组件：libidirectfbimageprovider_mpeg2.so
// 反编译器：Ghidra 12.2

void MPEG2_Initialize_Buffer(int param_1)

{
  *(int *)(param_1 + 0xe84) = param_1 + 0xe84;
  *(undefined4 *)(param_1 + 0xea0) = 0;
  *(int *)(param_1 + 0xe9c) = param_1 + 0xe84;
  *(undefined4 *)(param_1 + 0xe98) = 0;
  MPEG2_Flush_Buffer();
  return;
}
