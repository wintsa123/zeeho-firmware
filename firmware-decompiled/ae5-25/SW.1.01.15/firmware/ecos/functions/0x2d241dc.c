// 功能：功能未能确认；可见将 0xff 写入 param_1 偏移 2 处的操作。
// 名称：FUN_ram_02d241dc
// 地址：0x2d241dc
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d241dc(undefined2 *param_1)

{
  int iVar1;
  undefined4 local_18;
  undefined4 local_14;

  FUN_ram_02d10b6c(&local_18,0,8);
  iVar1 = FUN_ram_02e61e18(&local_18);
  *param_1 = 0x104;
  if (iVar1 == 1) {
    *(undefined4 *)(param_1 + 2) = local_18;
  }
  else {
    FUN_ram_02e6ac52("[DOV]");
    FUN_ram_02e6a5da("init usb disc failed, set default value");
    local_14 = 0xff;
    *(undefined4 *)(param_1 + 2) = 0xff;
  }
  *(undefined4 *)(param_1 + 4) = local_14;
  return;
}
