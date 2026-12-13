// 功能：功能未能确认；调用 FUN_ram_02d10b6c、FUN_ram_02e61d92。
// 名称：FUN_ram_02d23fce
// 地址：0x2d23fce
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d23fce(undefined2 *param_1)

{
  int iVar1;
  int local_30;
  int local_2c;
  undefined4 local_28;
  undefined4 local_24;
  int local_20;
  int local_1c;

  FUN_ram_02d10b6c(&local_28,0,0x10);
  iVar1 = FUN_ram_02e61d92(&local_28);
  *param_1 = 0x102;
  if (iVar1 != 1) {
    FUN_ram_02e6ac52("[DOV]");
    FUN_ram_02e6a5da("init usb disconnect failed, set default value");
    local_24 = 0xff;
LAB_ram_02d240d8:
    *(undefined4 *)(param_1 + 2) = local_24;
    goto LAB_ram_02d240da;
  }
  local_30 = 0;
  local_2c = 0;
  iVar1 = FUN_ram_02ddc4a2("usb_port0_disc_level",&local_30);
  if (iVar1 != 0) {
    FUN_ram_02e6ac52("[DOV]");
    FUN_ram_02e6a5da("Can\'t get usb_port0_disc_level config value, set default value");
    local_30 = 0;
  }
  iVar1 = FUN_ram_02ddc4a2("usb_port1_disc_level",&local_2c);
  if (iVar1 != 0) {
    FUN_ram_02e6ac52("[DOV]");
    FUN_ram_02e6a5da("Can\'t get usb_port1_disc_level config value, set default value");
    local_2c = 0;
  }
  if (local_30 == 0) {
    iVar1 = 0;
    if (local_2c != 0) goto LAB_ram_02d24070;
    if ((local_1c == 0) || (local_20 == 0x80)) {
      local_24 = 0xc;
      goto LAB_ram_02d240d8;
    }
  }
  else {
    iVar1 = 0;
LAB_ram_02d24070:
    for (; iVar1 < local_30; iVar1 = iVar1 + 1) {
      FUN_ram_02d23ea6(&local_28,0);
    }
    for (iVar1 = 0; iVar1 < local_2c; iVar1 = iVar1 + 1) {
      FUN_ram_02d23ea6(&local_28,1);
    }
  }
  *(undefined4 *)(param_1 + 2) = local_28;
LAB_ram_02d240da:
  *(undefined4 *)(param_1 + 4) = local_24;
  return;
}
