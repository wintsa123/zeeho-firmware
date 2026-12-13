// 功能：功能未能确认。
// 名称：resource_alignment
// 地址：0xc0422450
// 组件：Linux
// 反编译器：Ghidra 12.2

int resource_alignment(int *param_1)

{
  if ((param_1[3] & 0xc0000U) == 0x40000) {
    return (param_1[1] + 1) - *param_1;
  }
  if ((param_1[3] & 0xc0000U) == 0x80000) {
    return *param_1;
  }
  return 0;
}
