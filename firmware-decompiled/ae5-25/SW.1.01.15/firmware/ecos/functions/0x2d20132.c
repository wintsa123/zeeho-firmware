// 功能：功能未能确认；检查条件 param_1 == 4。
// 名称：FUN_ram_02d20132
// 地址：0x2d20132
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d20132(uint param_1)

{
  undefined4 uVar1;

  if (param_1 == 4) {
    uVar1 = 3;
  }
  else {
    if (4 < param_1) {
      if (param_1 == 0x20) {
        FUN_ram_02e6869e("[drv_vin][%d] Not support RGB888 format.\n",0x186);
        return 0xffffffff;
      }
      if (param_1 == 0x30) {
        return 0;
      }
      if (param_1 == 0x10) {
        return 0;
      }
LAB_ram_02d20182:
      FUN_ram_02e6869e("[drv_vin][%s:%d] ERROR Unknown channel selection: 0x%x\n",
                       "_VIDEOIN_SelectChannel",0x189);
      return 0xffffffff;
    }
    if (param_1 == 2) {
      uVar1 = 1;
    }
    else if (param_1 < 3) {
      uVar1 = 0;
      if (param_1 != 1) goto LAB_ram_02d20182;
    }
    else {
      uVar1 = 2;
    }
  }
  FUN_ram_02d2a1f8(uVar1);
  return 0;
}
