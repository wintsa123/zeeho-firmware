// 功能：取地址族 xfrm_state_afinfo 指针（family 范围校验后读全局数组）。
// 名称：xfrm_state_get_afinfo
// 地址：0xc06902cc
// 组件：Linux
// 反编译器：Ghidra 12.2

int xfrm_state_get_afinfo(uint param_1)

{
  int iVar1;

  if (0x2a < param_1) {
    return 0;
  }
  iVar1 = *(int *)(param_1 * 4 + -0x3f7b1e98);
  if (iVar1 == 0) {
    return 0;
  }
  return iVar1;
}
