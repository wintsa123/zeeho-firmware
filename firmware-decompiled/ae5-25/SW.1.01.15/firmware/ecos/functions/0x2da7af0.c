// 功能：功能未能确认；调用 FUN_ram_02da704e。
// 名称：FUN_ram_02da7af0
// 地址：0x2da7af0
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02da7af0(undefined4 *param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4
                     )

{
  int unaff_gp;

  *(undefined4 *)(unaff_gp + (uint)*(byte *)(param_1 + 9) * 0x468 + 0x1b1b8) = 0;
  FUN_ram_02da704e(*param_1,*param_3,0,*param_4);
  return;
}
