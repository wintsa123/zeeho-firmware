// 功能：功能未能确认；可见对 xfrm_input 的调用。
// 名称：xfrm6_rcv_spi
// 地址：0xc06bb6bc
// 组件：Linux
// 反编译器：Ghidra 12.2

void xfrm6_rcv_spi(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  *(undefined4 *)(param_1 + 0x30) = param_4;
  *(undefined4 *)(param_1 + 0x38) = 10;
  *(undefined4 *)(param_1 + 0x34) = 0x18;
  xfrm_input();
  return;
}
