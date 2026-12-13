// 功能：功能未能确认；可见对 free_block_constprop_0、memmove 的调用。
// 名称：drain_array_locked.constprop.0
// 地址：0xc048a94c
// 组件：Linux
// 反编译器：Ghidra 12.2

void drain_array_locked_constprop_0(undefined4 param_1,uint *param_2,int param_3)

{
  uint uVar1;
  uint uVar2;

  if (param_2 == (uint *)0x0) {
    return;
  }
  uVar2 = *param_2;
  if (uVar2 == 0) {
    return;
  }
  uVar1 = uVar2;
  if ((param_3 == 0) && (uVar1 = (param_2[1] + 4) / 5, uVar2 < (param_2[1] + 4) / 5)) {
    uVar1 = uVar2 + 1 >> 1;
  }
  free_block_constprop_0(param_1,param_2 + 4,uVar1);
  uVar2 = *param_2;
  *param_2 = uVar2 - uVar1;
  memmove(param_2 + 4,param_2 + uVar1 + 4,(uVar2 - uVar1) * 4);
  return;
}
