// 功能：功能未能确认。
// 名称：FUN_ram_02e36638
// 地址：0x2e36638
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e36638(uint param_1,uint *param_2)

{
  int unaff_gp;

  if ((param_1 < 3) && (param_2 != (uint *)0x0)) {
    *param_2 = (uint)*(byte *)(param_1 + unaff_gp + 0x2023c);
    return 0;
  }
  return 4;
}
