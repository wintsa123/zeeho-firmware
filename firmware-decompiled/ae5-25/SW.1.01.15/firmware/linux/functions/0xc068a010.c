// 功能：功能未能确认；可见对 dst_release 的调用。
// 名称：xfrm_negative_advice
// 地址：0xc068a010
// 组件：Linux
// 反编译器：Ghidra 12.2

int xfrm_negative_advice(int param_1)

{
  if ((param_1 == 0) || (*(short *)(param_1 + 0x36) == 0)) {
    return param_1;
  }
  dst_release();
  return 0;
}
