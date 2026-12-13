// 功能：功能未能确认；检查 bVar1 与掩码 1 按位与的结果是否为零。
// 名称：FUN_ram_02ddb6f4
// 地址：0x2ddb6f4
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_ram_02ddb6f4(int param_1)

{
  byte bVar1;
  int iVar2;
  uint uVar3;

  if (*(char *)(param_1 + 0x2d2d0) == '\0') {
    bVar1 = *(byte *)(param_1 + 0x2d340) >> 4;
    uVar3 = bVar1 & 1;
    if ((bVar1 & 1) == 0) {
      iVar2 = FUN_ram_02d986f8(1);
      do {
        if (iVar2 != 0) {
          return uVar3;
        }
        FUN_ram_02d98016(1);
        uVar3 = uVar3 + 1;
        iVar2 = FUN_ram_02d986f8(1);
      } while (uVar3 != 0x21);
    }
    else {
      uVar3 = 0;
      do {
        if (_DAT_ram_9c00f084 != 0) {
          return uVar3;
        }
        uVar3 = uVar3 + 1;
      } while (uVar3 != 0x21);
    }
  }
  else {
    uVar3 = 0;
    do {
      if (_DAT_ram_9c00d484 != 0) {
        return uVar3;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 != 0x21);
  }
  return 0x21;
}
