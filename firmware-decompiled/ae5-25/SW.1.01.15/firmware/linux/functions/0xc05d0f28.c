// 功能：功能未能确认。
// 名称：interf_grp_compatible_id_show
// 地址：0xc05d0f28
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc05d0f32) */

undefined4 interf_grp_compatible_id_show(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;

  uVar1 = (*(undefined4 **)(param_1 + -0x18))[1];
  *param_2 = **(undefined4 **)(param_1 + -0x18);
  param_2[1] = uVar1;
  return 8;
}
