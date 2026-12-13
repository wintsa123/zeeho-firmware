// 功能：功能未能确认；调用 FUN_ram_02d16bb0、FUN_ram_02e45234。
// 名称：FUN_ram_02d16c44
// 地址：0x2d16c44
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d16c44(int param_1)

{
  undefined4 local_14;

  local_14 = 0;
  FUN_ram_02d16bb0(param_1 + 7,&local_14);
  FUN_ram_02e45234(local_14);
  return 0;
}
