// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02ddb76c、FUN_ram_02d98016、FUN_ram_02ddb802，使用字符串 "[H264]%s ERROR: H.264 got NULL sps/pps "，并访问全局量 LAB_ram_02dd6e9e，根据条件分支处理。
// 名称：FUN_ram_02dd6d54
// 地址：0x2dd6d54
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_ram_02dd6d54(int param_1)

{
  undefined2 uVar1;
  byte bVar2;
  ushort uVar3;
  undefined4 uVar4;
  code *pcVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int iVar9;

  iVar6 = *(int *)(param_1 + 0x10);
  piVar8 = (int *)(iVar6 + 0x2d400);
  iVar9 = *(int *)(*piVar8 + 0xa5340);
  iVar7 = *(int *)(iVar9 + 0x1335c);
  *(undefined4 *)(iVar6 + 8) = *(undefined4 *)(iVar6 + 0x2d344);
  if (iVar7 == 0) {
    FUN_ram_02e6869e("[H264]%s ERROR: H.264 got NULL sps/pps\n","H264_SeqParaSet3");
    uVar1 = *(undefined2 *)(*piVar8 + 0x1ce);
    *(undefined2 *)(iVar6 + 0x3e) = *(undefined2 *)(*piVar8 + 0x1d0);
    *(undefined2 *)(iVar6 + 0x3c) = uVar1;
    return 1;
  }
  bVar2 = FUN_ram_02ddb76c(iVar6);
  *(byte *)(iVar7 + 0x14c) = bVar2;
  if (0xc < bVar2) {
    *(uint *)(*piVar8 + 0x3c) = *(uint *)(*piVar8 + 0x3c) | 8;
  }
  bVar2 = FUN_ram_02ddb76c(iVar6);
  *(byte *)(iVar7 + 0x14d) = bVar2;
  if (2 < bVar2) {
    *(uint *)(*(int *)(iVar6 + 0x2d400) + 0x3c) = *(uint *)(*(int *)(iVar6 + 0x2d400) + 0x3c) | 0x10
    ;
  }
  if (*(char *)(iVar7 + 0x14d) == '\0') {
    bVar2 = FUN_ram_02ddb76c(iVar6);
    *(byte *)(iVar7 + 0x14e) = bVar2;
    if (0xc < bVar2) {
      *(uint *)(*(int *)(iVar6 + 0x2d400) + 0x3c) =
           *(uint *)(*(int *)(iVar6 + 0x2d400) + 0x3c) | 0x20;
    }
  }
  else if (*(char *)(iVar7 + 0x14d) == '\x01') {
    if (*(char *)(iVar6 + 0x2d2d0) == '\0') {
      if ((*(byte *)(iVar6 + 0x2d340) >> 4 & 1) == 0) {
        uVar4 = FUN_ram_02d98016();
      }
      else {
        uVar4 = _DAT_ram_9c00f004;
      }
    }
    else {
      uVar4 = _DAT_ram_9c00d404;
    }
    *(undefined4 *)(iVar7 + 0x150) = uVar4;
    uVar4 = FUN_ram_02ddb802(iVar6);
    *(undefined4 *)(iVar7 + 0x154) = uVar4;
    uVar4 = FUN_ram_02ddb802(iVar6);
    *(undefined4 *)(iVar7 + 0x158) = uVar4;
    uVar3 = FUN_ram_02ddb76c(iVar6);
    if (0x100 < uVar3) {
      uVar3 = 0x100;
    }
    *(ushort *)(iVar7 + 0x15c) = uVar3;
    *(undefined2 *)(iVar9 + 0x13336) = 0;
    if (*(short *)(iVar7 + 0x15c) != 0) {
      pcVar5 = FUN_ram_02dd61b2;
      goto LAB_ram_02dd6e9e;
    }
  }
  pcVar5 = FUN_ram_02dd71d2;
LAB_ram_02dd6e9e:
  *(code **)(iVar6 + 8) = pcVar5;
  return 1;
}
