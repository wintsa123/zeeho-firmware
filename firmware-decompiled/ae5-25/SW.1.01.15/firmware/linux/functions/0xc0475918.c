// 功能：功能未能确认；可见对 _find_next_zero_bit_le、_find_next_bit_le 的调用。
// 名称：pcpu_next_unpop
// 地址：0xc0475918
// 组件：Linux
// 反编译器：Ghidra 12.2

void pcpu_next_unpop(int param_1,int *param_2,undefined4 *param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = _find_next_zero_bit_le(param_1 + 0x38,param_4,*param_2,param_4,param_4);
  *param_2 = iVar1;
  uVar2 = _find_next_bit_le(param_1 + 0x38,param_4,iVar1 + 1);
  *param_3 = uVar2;
  return;
}
