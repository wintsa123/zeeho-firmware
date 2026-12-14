// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02ddb76c、FUN_ram_02d98016、FUN_ram_02ddb802，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02dd9922
// 地址：0x2dd9922
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_ram_02dd9922(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;

  iVar3 = *(int *)(param_1 + 0x10);
  *(code **)(iVar3 + 8) = FUN_ram_02dd8fc6;
  FUN_ram_02ddb76c(iVar3);
  if (*(char *)(iVar3 + 0x2d2d0) == '\0') {
    if ((*(byte *)(iVar3 + 0x2d340) >> 4 & 1) == 0) {
      iVar1 = FUN_ram_02d98016(1);
    }
    else {
      iVar1 = _DAT_ram_9c00f004;
    }
  }
  else {
    iVar1 = _DAT_ram_9c00d404;
  }
  if (iVar1 == 0) {
    uVar2 = FUN_ram_02ddb76c(iVar3);
    if (2 < uVar2) {
      uVar2 = 2;
    }
    uVar4 = 0;
    do {
      FUN_ram_02ddb802(iVar3);
      FUN_ram_02ddb802(iVar3);
      FUN_ram_02ddb802(iVar3);
      uVar4 = uVar4 + 1;
      FUN_ram_02ddb802(iVar3);
    } while (uVar4 <= uVar2);
    FUN_ram_02ddb76c(iVar3);
  }
  *(undefined4 *)(*(int *)(iVar3 + 0x2d400) + 0x1b8) =
       *(undefined4 *)(*(int *)(iVar3 + 0x2d400) + 0xa80e8);
  return 1;
}
