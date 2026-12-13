// 功能：功能未能确认；调用 FUN_ram_02d16bb0、FUN_ram_02ddbc12。
// 名称：FUN_ram_02d17e24
// 地址：0x2d17e24
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d17e24(int param_1)

{
  int local_14;

  local_14 = 0;
  FUN_ram_02d16bb0(param_1 + 6,&local_14);
  FUN_ram_02ddbc12(local_14 == 1);
  return 0;
}
