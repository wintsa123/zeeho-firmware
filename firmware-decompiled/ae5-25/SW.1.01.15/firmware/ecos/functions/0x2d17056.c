// 功能：功能未能确认；调用 FUN_ram_02d16bb0、FUN_ram_02e61fec。
// 名称：FUN_ram_02d17056
// 地址：0x2d17056
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d17056(int param_1)

{
  int local_14;

  local_14 = 0;
  FUN_ram_02d16bb0(param_1 + 9,&local_14);
  if (local_14 == 0xff) {
    FUN_ram_02e61fec();
  }
  else {
    FUN_ram_02e62022();
  }
  return 0;
}
