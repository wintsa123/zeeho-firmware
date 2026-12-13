// 功能：功能未能确认。
// 名称：nlmsg_next
// 地址：0x1b818
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

int nlmsg_next(int *param_1,int *param_2)

{
  uint uVar1;

  uVar1 = *param_1 + 3U & 0xfffffffc;
  *param_2 = *param_2 - uVar1;
  return (int)param_1 + uVar1;
}
