// 功能：功能未能确认；检查条件 param_3 == 2。
// 名称：FUN_ram_02e1cfc0
// 地址：0x2e1cfc0
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e1cfc0(undefined4 param_1,undefined4 *param_2,int param_3)

{
  if (param_3 == 2) {
    FUN_ram_02e1cc1a();
  }
  else if (param_3 == 3) {
    FUN_ram_02e1cdd0();
  }
  else {
    *param_2 = 0xffffffff;
  }
  return 0;
}
