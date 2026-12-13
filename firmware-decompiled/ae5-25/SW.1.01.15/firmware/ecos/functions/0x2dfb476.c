// 功能：功能未能确认；可见将 param_1 写入 iVar1 偏移 0x10 处的操作。
// 名称：FUN_ram_02dfb476
// 地址：0x2dfb476
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dfb476(int param_1)

{
  int iVar1;
  int unaff_gp;

  if (param_1 != 0) {
    iVar1 = *(int *)(param_1 + 0xc);
    if (iVar1 + -0xd8 != 0) {
      *(int *)(iVar1 + 0x10) = param_1;
      *(int *)(unaff_gp + 0x69c) = iVar1 + -0xd8;
      *(code **)(iVar1 + 0x618) = FUN_ram_02dfc48c;
      *(code **)(iVar1 + 8) = FUN_ram_02dfc48c;
      *(code **)(iVar1 + 0xc) = FUN_ram_02dfb4b2;
      return 0;
    }
  }
  return 0xffffffff;
}
