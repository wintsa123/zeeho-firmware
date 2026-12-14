// 功能：内部函数：作为内部辅助例程处理外设总线/接口相关逻辑；调用 FUN_ram_02d10b6c、FUN_ram_02e61dda、FUN_ram_02e6ac52、FUN_ram_02e6a5da、FUN_ram_02ddc4a2，使用字符串 "[DOV]"，并访问全局量 LAB_ram_02d241d8，根据条件分支处理。
// 名称：FUN_ram_02d240de
// 地址：0x2d240de
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d240de(undefined2 *param_1)

{
  int iVar1;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;

  FUN_ram_02d10b6c(&local_20,0,8);
  iVar1 = FUN_ram_02e61dda(&local_20);
  *param_1 = 0x103;
  if (iVar1 != 1) {
    FUN_ram_02e6ac52("[DOV]");
    FUN_ram_02e6a5da("init usb disc failed, set default value");
    local_1c = 0xff;
    *(undefined4 *)(param_1 + 2) = 0xff;
    goto LAB_ram_02d241d8;
  }
  local_28 = 0;
  local_24 = 0;
  iVar1 = FUN_ram_02ddc4a2("usb_port0_rx_sqct_level",&local_28);
  if (iVar1 != 0) {
    FUN_ram_02e6ac52("[DOV]");
    FUN_ram_02e6a5da("Can\'t get usb_port0_rx_sqct_level config value, set default value");
    local_28 = 0;
  }
  iVar1 = FUN_ram_02ddc4a2("usb_port1_rx_sqct_level",&local_24);
  if (iVar1 != 0) {
    FUN_ram_02e6ac52("[DOV]");
    FUN_ram_02e6a5da("Can\'t get usb_port1_rx_sqct_level config value, set default value");
    local_24 = 0;
  }
  if (local_28 == 0) {
    iVar1 = 0;
    if (local_24 != 0) goto LAB_ram_02d2417c;
  }
  else {
    iVar1 = 0;
LAB_ram_02d2417c:
    for (; iVar1 < local_28; iVar1 = iVar1 + 1) {
      FUN_ram_02d23ea6(&local_20,0);
    }
    for (iVar1 = 0; iVar1 < local_24; iVar1 = iVar1 + 1) {
      FUN_ram_02d23ea6(&local_20,1);
    }
  }
  *(int *)(param_1 + 2) = local_20 + 4;
  local_1c = local_1c + 4;
LAB_ram_02d241d8:
  *(int *)(param_1 + 4) = local_1c;
  return;
}
