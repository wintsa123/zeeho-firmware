// 功能：功能未能确认。
// 名称：rtw_linked_check
// 地址：0x2ab92
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

uint rtw_linked_check(int param_1)

{
  if ((*(uint *)(param_1 + 0x18) & 0x270) == 0) {
    return *(uint *)(param_1 + 0x18) & 1;
  }
  return (uint)(2 < *(int *)(param_1 + 0x14c8));
}
