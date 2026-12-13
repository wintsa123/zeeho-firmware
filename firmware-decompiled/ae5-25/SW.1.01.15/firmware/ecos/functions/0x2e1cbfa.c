// 功能：功能未能确认。
// 名称：FUN_ram_02e1cbfa
// 地址：0x2e1cbfa
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e1cbfa(uint *param_1,uint *param_2)

{
  int unaff_gp;

  if ((*(int *)(unaff_gp + 0x1ff68) == 0x66) || (*(int *)(unaff_gp + 0x1ff68) == 8)) {
    *param_1 = (uint)*(ushort *)(unaff_gp + 0x1ff90);
    *param_2 = (uint)*(ushort *)(unaff_gp + 0x1ff92);
  }
  return;
}
