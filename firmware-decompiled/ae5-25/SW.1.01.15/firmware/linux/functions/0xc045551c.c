// 功能：功能未能确认；可见对 update_iter 的调用。
// 名称：s_next
// 地址：0xc045551c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 s_next(int param_1,undefined4 param_2,uint *param_3)

{
  int iVar1;
  uint uVar2;

  uVar2 = *param_3;
  *param_3 = uVar2 + 1;
  param_3[1] = param_3[1] + (uint)(0xfffffffe < uVar2);
  iVar1 = update_iter(*(undefined4 *)(param_1 + 0x48));
  if (iVar1 == 0) {
    param_2 = 0;
  }
  return param_2;
}
