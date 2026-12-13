// 功能：功能未能确认。
// 名称：ipv4_dst_check
// 地址：0xc064fc78
// 组件：Linux
// 反编译器：Ghidra 12.2

int ipv4_dst_check(int param_1)

{
  if (*(short *)(param_1 + 0x36) != -1) {
    return 0;
  }
  if (*(int *)(param_1 + 0x54) != DAT_c082e578) {
    param_1 = 0;
  }
  return param_1;
}
