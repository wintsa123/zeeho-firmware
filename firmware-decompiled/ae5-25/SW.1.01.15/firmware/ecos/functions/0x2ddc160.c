// 功能：功能未能确认。
// 名称：FUN_ram_02ddc160
// 地址：0x2ddc160
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02ddc160(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int unaff_gp;

  if (param_1 == (undefined4 *)0x0) {
    return 0xfffffffb;
  }
  uVar1 = param_1[1];
  uVar2 = param_1[2];
  uVar3 = param_1[3];
  *(undefined4 *)(unaff_gp + 0x1f5f4) = *param_1;
  *(undefined4 *)(unaff_gp + 0x1f5f8) = uVar1;
  *(undefined4 *)(unaff_gp + 0x1f5fc) = uVar2;
  *(undefined4 *)(unaff_gp + 0x1f600) = uVar3;
  return 0;
}
