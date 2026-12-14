// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02ddb76c、FUN_ram_02d98016，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02dd9172
// 地址：0x2dd9172
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_02dd9172(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar3 = *(int *)(param_1 + 0x10);
  iVar4 = *(int *)(*(int *)(iVar3 + 0x2d400) + 0xa5340);
  *(code **)(iVar3 + 8) = FUN_ram_02dd8fc6;
  *(undefined1 *)(*(int *)(iVar3 + 0x2d400) + 0xa8a38) = 1;
  *(undefined1 *)(*(int *)(iVar3 + 0x2d400) + 0xa896d) = 0;
  uVar1 = FUN_ram_02ddb76c(iVar3);
  if ((*(char *)(iVar3 + 0x2d2d0) == '\0') && ((*(byte *)(iVar3 + 0x2d340) >> 4 & 1) == 0)) {
    FUN_ram_02d98016(4);
  }
  iVar2 = *(int *)(iVar3 + 0x2d400);
  iVar3 = *(int *)(iVar2 + 0xa80e8);
  if (*(int *)(iVar4 + 0x1331c) == 1) {
    *(undefined4 *)(iVar4 + 0x13320) = 1;
  }
  *(undefined4 *)(iVar4 + 0x1331c) = 1;
  *(undefined4 *)(iVar4 + 0x13328) = uVar1;
  *(int *)(iVar2 + 0x1b8) = iVar3 + 4;
  return;
}
