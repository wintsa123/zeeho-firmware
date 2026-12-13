// 功能：功能未能确认；调用 FUN_ram_02d1c09a、FUN_ram_02d1c118。
// 名称：FUN_ram_02d994fa
// 地址：0x2d994fa
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_02d994fa(int param_1)

{
  FUN_ram_02d1c09a(4,0x71,0x70,0x6c,0x6b);
  FUN_ram_02d1c118(4,0x71,0x70,0x6c,0x6b);
  if (*(char *)(param_1 + 0x2d2cf) == '\0') {
    _DAT_ram_9c00d8a4 = (uint)*(byte *)(param_1 + 0x2d364) + *(int *)(param_1 + 0x2d36c) * 0x100;
  }
  else {
    _DAT_ram_9c00efa4 = (uint)*(byte *)(param_1 + 0x2d364) + *(int *)(param_1 + 0x2d36c) * 0x100;
  }
  _DAT_ram_9c00d924 = (uint)*(byte *)(param_1 + 0x2d364) + *(int *)(param_1 + 0x2d36c) * 0x100;
  _DAT_ram_9c00d54c = (uint)*(byte *)(param_1 + 0x2d365) + *(int *)(param_1 + 0x2d374) * 0x100;
  if (*(char *)(param_1 + 0x2d2cf) == '\0') {
    _DAT_ram_9c00d888 = 0x20;
    _DAT_ram_9c00d88c = 0xff;
    _DAT_ram_9c00d884 = 0;
    _DAT_ram_9c00d8a0 = 0;
  }
  else {
    _DAT_ram_9c00ef84 = 0;
    _DAT_ram_9c00efa0 = 0;
    _DAT_ram_9c00ef88 = 0x20;
    _DAT_ram_9c00ef8c = 0xff;
  }
  _DAT_ram_9c00d9c8 = FUN_ram_02d9c2ea();
  return;
}
