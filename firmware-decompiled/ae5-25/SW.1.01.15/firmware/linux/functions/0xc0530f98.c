// 功能：功能未能确认；可见对 _find_next_bit_le、_find_first_bit_le 的调用。
// 名称：__next_node_in
// 地址：0xc0530f98
// 组件：Linux
// 反编译器：Ghidra 12.2

int __next_node_in(int param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = _find_next_bit_le(param_2,1,param_1 + 1);
  if (iVar1 < 1) {
    return iVar1;
  }
  iVar1 = _find_first_bit_le(param_2,1);
  if (0 < iVar1) {
    iVar1 = 1;
  }
  return iVar1;
}
