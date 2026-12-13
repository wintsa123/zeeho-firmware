// 功能：功能未能确认；调用 FUN_ram_02e6a4b4、FUN_ram_02e69d88。
// 名称：FUN_ram_02e6a520
// 地址：0x2e6a520
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e6a520(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_ram_02e6a520_ram_02fba098;
  if (param_1[2] != -1) {
    FUN_ram_02e6a4b4();
  }
  FUN_ram_02e69d88(param_1 + 0xc);
  if ((param_1[5] != 0) && (param_1[4] != 0)) {
    FUN_ram_02e6a23e();
  }
  return;
}
