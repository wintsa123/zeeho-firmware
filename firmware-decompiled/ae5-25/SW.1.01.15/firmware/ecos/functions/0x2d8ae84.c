// 功能：功能未能确认；可见将 param_1 写入 iVar2 偏移 0x10 处的操作。
// 名称：FUN_ram_02d8ae84
// 地址：0x2d8ae84
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d8ae84(int param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0xc);
  FUN_ram_02d8a222(param_1,FUN_ram_02d8a2e6);
  iVar1 = FUN_ram_02d1b476(0xa8);
  *(int *)(iVar2 + 0x17c) = iVar1;
  if (iVar1 != 0) {
    FUN_ram_02d8a168(param_1,iVar1,*(undefined4 *)(*(int *)(iVar2 + 0x178) + 4));
    iVar1 = FUN_ram_02d1b476(0xa8);
    *(int *)(iVar2 + 0x180) = iVar1;
    if (iVar1 != 0) {
      FUN_ram_02d8a168(param_1,iVar1,*(undefined4 *)(*(int *)(iVar2 + 0x178) + 4));
      iVar1 = FUN_ram_02d1b476(0xa8);
      *(int *)(iVar2 + 0x184) = iVar1;
      if (iVar1 != 0) {
        FUN_ram_02d8a168(param_1,iVar1,*(undefined4 *)(*(int *)(iVar2 + 0x178) + 4));
        *(undefined1 *)(*(int *)(iVar2 + 0x178) + 0x7f) = 1;
        *(undefined1 *)(*(int *)(iVar2 + 0x17c) + 0x7f) = 1;
        *(undefined1 *)(*(int *)(iVar2 + 0x180) + 0x7f) = 1;
        *(undefined1 *)(*(int *)(iVar2 + 0x184) + 0x7f) = 1;
        *(code **)(iVar2 + 0xc) = FUN_ram_02d8a136;
        *(int *)(iVar2 + 0x10) = param_1;
        FUN_ram_02d8adb8(param_1,0,0);
        FUN_ram_02d89842();
        FUN_ram_02d898f8(param_1,0xe0);
        FUN_ram_02d89864(param_1,0);
        return 0;
      }
    }
  }
  return 0xfffffffa;
}
