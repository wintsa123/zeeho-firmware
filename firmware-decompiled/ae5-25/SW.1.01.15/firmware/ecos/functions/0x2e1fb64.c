// 功能：功能未能确认；调用 FUN_ram_02e1e864。
// 名称：FUN_ram_02e1fb64
// 地址：0x2e1fb64
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e1fb64(int param_1,uint param_2)

{
  int iVar1;

  if (((param_1 == 0) || (param_2 < 0x7f8)) || ((int)param_2 < 0x2000)) {
    return 0;
  }
  iVar1 = FUN_ram_02e1e864();
  if (iVar1 == 0) {
    return 0;
  }
  return 0x32;
}
