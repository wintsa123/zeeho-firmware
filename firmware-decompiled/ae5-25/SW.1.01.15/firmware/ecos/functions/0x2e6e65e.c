// 功能：功能未能确认；调用 FUN_ram_02e66fbe、FUN_ram_02e68ba6。
// 名称：FUN_ram_02e6e65e
// 地址：0x2e6e65e
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e6e65e(uint *param_1,uint param_2)

{
  int unaff_gp;

  FUN_ram_02e66fbe(param_1[8],param_2 >> 4);
  if ((param_2 >> 4 & 1) != 0) {
    *param_1 = *param_1 | 0x1000000;
    FUN_ram_02e68ba6(unaff_gp + 0x6a90 + ((int)param_1 - (unaff_gp + 26000) >> 3) * 4);
  }
  return;
}
