// 功能：功能未能确认；可见将 0xff 写入 param_1 偏移 2 处的操作。
// 名称：FUN_ram_02d23ed4
// 地址：0x2d23ed4
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d23ed4(undefined2 *param_1)

{
  int iVar1;
  int local_28;
  int local_24;
  undefined4 local_20;
  undefined4 local_1c;

  FUN_ram_02d10b6c(&local_20,0,8);
  iVar1 = FUN_ram_02e61d54(&local_20);
  *param_1 = &bg_region;
  if (iVar1 == 1) {
    local_28 = 0;
    local_24 = 0;
    iVar1 = FUN_ram_02ddc4a2("usb_port0_level",&local_28);
    if (iVar1 != 0) {
      FUN_ram_02e6ac52("[DOV]");
      FUN_ram_02e6a5da("Can\'t get usb_port0_level config value, set default value");
      local_28 = 0;
    }
    iVar1 = FUN_ram_02ddc4a2("usb_port1_level",&local_24);
    if (iVar1 != 0) {
      FUN_ram_02e6ac52("[DOV]");
      FUN_ram_02e6a5da("Can\'t get usb_port1_level config value, set default value");
      local_24 = 0;
    }
    if (local_28 == 0) {
      iVar1 = 0;
      if (local_24 == 0) goto LAB_ram_02d23fc4;
    }
    else {
      iVar1 = 0;
    }
    for (; iVar1 < local_28; iVar1 = iVar1 + 1) {
      FUN_ram_02d23ea6(&local_20,0);
    }
    for (iVar1 = 0; iVar1 < local_24; iVar1 = iVar1 + 1) {
      FUN_ram_02d23ea6(&local_20,1);
    }
    *(undefined4 *)(param_1 + 2) = local_20;
  }
  else {
    FUN_ram_02e6ac52("[DOV]");
    FUN_ram_02e6a5da("init usb swing failed, set default value");
LAB_ram_02d23fc4:
    local_1c = 0xff;
    *(undefined4 *)(param_1 + 2) = 0xff;
  }
  *(undefined4 *)(param_1 + 4) = local_1c;
  return;
}
