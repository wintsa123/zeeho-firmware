// 功能：功能未能确认。
// 名称：FUN_ram_02e36608
// 地址：0x2e36608
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e36608(uint param_1,uint *param_2,uint *param_3,uint *param_4)

{
  int iVar1;
  int unaff_gp;

  if ((((param_1 < 3) && (param_2 != (uint *)0x0)) && (param_3 != (uint *)0x0)) &&
     (param_4 != (uint *)0x0)) {
    iVar1 = unaff_gp + 0x20134 + (param_1 + 0x3e) * 4;
    *param_2 = (uint)*(byte *)(iVar1 + 6);
    *param_3 = (uint)*(byte *)(iVar1 + 5);
    *param_4 = (uint)*(byte *)(iVar1 + 4);
    return 0;
  }
  return 4;
}
