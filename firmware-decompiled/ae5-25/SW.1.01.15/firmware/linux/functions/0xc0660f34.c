// 功能：功能未能确认；可见对 tcp_dsack_set_part_0 的调用。
// 名称：tcp_dsack_extend
// 地址：0xc0660f34
// 组件：Linux
// 反编译器：Ghidra 12.2

void tcp_dsack_extend(int param_1,int param_2,int param_3)

{
  if ((int)((uint)*(byte *)(param_1 + 0x464) << 0x1d) < 0) {
    if ((-1 < *(int *)(param_1 + 0x4e8) - param_2) && (-1 < param_3 - *(int *)(param_1 + 0x4e4))) {
      if (param_2 - *(int *)(param_1 + 0x4e4) < 0) {
        *(int *)(param_1 + 0x4e4) = param_2;
      }
      if (*(int *)(param_1 + 0x4e8) - param_3 < 0) {
        *(int *)(param_1 + 0x4e8) = param_3;
      }
    }
  }
  else if (*(byte *)(param_1 + 0x464) >> 4 != 0) {
    tcp_dsack_set_part_0();
    return;
  }
  return;
}
