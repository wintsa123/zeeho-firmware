// 功能：功能未能确认；调用 FUN_ram_02e3875c。
// 名称：FUN_ram_02e36198
// 地址：0x2e36198
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e36198(uint param_1,uint *param_2,uint *param_3)

{
  ushort uVar1;
  int unaff_gp;
  int local_1c;

  if ((param_1 < 6) && ((1 << (param_1 & 0x1f) & 0x39U) != 0)) {
    FUN_ram_02e3875c(param_1,&local_1c);
    uVar1 = *(ushort *)(unaff_gp + 0x20134 + (local_1c + 0x28) * 4 + 2);
    *param_3 = (uint)*(ushort *)(unaff_gp + 0x20134 + (local_1c + 0x28) * 4);
    *param_2 = (uint)uVar1;
    return;
  }
  *param_3 = 0;
  *param_2 = 0;
  return;
}
