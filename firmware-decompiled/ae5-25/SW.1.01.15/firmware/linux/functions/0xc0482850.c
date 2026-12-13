// 功能：功能未能确认。
// 名称：s_next
// 地址：0xc0482850
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 * s_next(undefined4 param_1,int param_2,uint *param_3)

{
  undefined4 *puVar1;
  uint uVar2;

  uVar2 = *param_3;
  *param_3 = uVar2 + 1;
  param_3[1] = param_3[1] + (uint)(0xfffffffe < uVar2);
  puVar1 = *(undefined4 **)(param_2 + 0x18) + -6;
  if (*(undefined4 **)(param_2 + 0x18) == &DAT_c0818c70) {
    puVar1 = (undefined4 *)0x0;
  }
  return puVar1;
}
