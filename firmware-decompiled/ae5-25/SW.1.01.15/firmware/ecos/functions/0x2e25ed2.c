// 功能：功能未能确认；检查条件 param_1 == 3。
// 名称：FUN_ram_02e25ed2
// 地址：0x2e25ed2
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e25ed2(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int unaff_gp;

  param_1 = param_1 ^ 0x2000000;
  if (param_1 == 3) {
    FUN_ram_02e25d7c(param_2,param_3,param_4);
  }
  else {
    if (param_1 != 4) {
      if (param_1 == 2) {
        *(undefined1 *)(unaff_gp + 0x20110) = 0xff;
        *(undefined4 *)(unaff_gp + 0x20118) = 0;
        *(undefined4 *)(unaff_gp + 0x2011c) = 0;
        return;
      }
      return;
    }
    FUN_ram_02e25e4a(param_2,param_3,param_4);
  }
  FUN_ram_02e25e7e(*(undefined4 *)(unaff_gp + 0x20110),*(undefined4 *)(unaff_gp + 0x20114),
                   *(undefined4 *)(unaff_gp + 0x20118),*(undefined4 *)(unaff_gp + 0x2011c),param_4);
  return;
}
