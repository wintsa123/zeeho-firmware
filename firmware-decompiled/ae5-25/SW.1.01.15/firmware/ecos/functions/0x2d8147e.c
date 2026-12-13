// 功能：功能未能确认；可见将 1 写入 iVar3 偏移 4 处的操作。
// 名称：FUN_ram_02d8147e
// 地址：0x2d8147e
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02d8147e(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = FUN_ram_02d1b476(0x118);
  if (iVar1 != 0) {
    FUN_ram_02d10b6c(iVar1,0,0x118);
    iVar2 = FUN_ram_02d1b476(0xbc);
    if (iVar2 != 0) {
      FUN_ram_02d10b6c(iVar2,0,0xbc);
      iVar3 = FUN_ram_02d1b476(0x480);
      if (iVar3 != 0) {
        FUN_ram_02d10b6c(iVar3,0,0x480);
        *(undefined4 *)(iVar3 + 4) = 1;
        *(int *)(iVar2 + 0x1c) = iVar1;
        *(int *)(iVar1 + 0x1c) = iVar3;
        *(int *)(iVar1 + 0x10c) = iVar2;
        *(int *)(param_1 + 0x1c) = iVar1;
        return iVar1;
      }
    }
  }
  FUN_ram_02d81458(iVar1);
  return 0;
}
