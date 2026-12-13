// 功能：功能未能确认；可见对 dst_release 的调用。
// 名称：ipv4_negative_advice
// 地址：0xc065057c
// 组件：Linux
// 反编译器：Ghidra 12.2

int ipv4_negative_advice(int param_1)

{
  if (param_1 == 0) {
    return 0;
  }
  if (((*(short *)(param_1 + 0x36) < 1) && (-1 < *(int *)(param_1 + 0x58) << 0xd)) &&
     (*(int *)(param_1 + 0x18) == 0)) {
    return param_1;
  }
  dst_release();
  return 0;
}
