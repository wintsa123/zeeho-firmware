// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d98016、FUN_ram_02ddb76c、FUN_ram_02dd5a94，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02dda524
// 地址：0x2dda524
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_ram_02dda524(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;

  iVar6 = *(int *)(param_1 + 0x10);
  iVar8 = *(int *)(*(int *)(iVar6 + 0x2d400) + 0xa5340);
  *(code **)(iVar6 + 8) = FUN_ram_02dd8fc6;
  if (*(char *)(iVar6 + 0x2d2d0) == '\0') {
    if ((*(byte *)(iVar6 + 0x2d340) >> 4 & 1) == 0) {
      uVar1 = FUN_ram_02d98016(1);
    }
    else {
      uVar1 = _DAT_ram_9c00f004;
    }
  }
  else {
    uVar1 = _DAT_ram_9c00d404;
  }
  FUN_ram_02ddb76c(iVar6);
  puVar7 = (undefined4 *)(iVar8 + 0x132bc);
  uVar5 = *puVar7;
  uVar3 = *(undefined4 *)(iVar8 + 0x132d4);
  uVar10 = *(undefined4 *)(iVar8 + 0x132d8);
  uVar9 = *(undefined4 *)(iVar8 + 0x132dc);
  *puVar7 = uVar1;
  iVar2 = FUN_ram_02dd5a94(param_1,1);
  *puVar7 = uVar5;
  *(undefined4 *)(iVar8 + 0x132d4) = uVar3;
  iVar4 = *(int *)(iVar6 + 0x2d400);
  iVar6 = *(int *)(iVar4 + 0xa80e8);
  *(undefined4 *)(iVar8 + 0x132d8) = uVar10;
  *(undefined4 *)(iVar8 + 0x132dc) = uVar9;
  *(int *)(iVar4 + 0x1b8) = iVar2 + 1 + iVar6;
  return 1;
}
