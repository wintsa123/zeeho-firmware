// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02d98016、FUN_ram_02ddb76c，使用字符串 "[H264]%s ERROR: H.264 got NULL sps/pps "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02dd6ea4
// 地址：0x2dd6ea4
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_ram_02dd6ea4(int param_1)

{
  undefined2 uVar1;
  undefined1 uVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  int iVar6;

  iVar6 = *(int *)(param_1 + 0x10);
  piVar3 = (int *)(*(int *)(*(int *)(iVar6 + 0x2d400) + 0xa5340) + 0x1335c);
  iVar5 = *piVar3;
  *(undefined4 *)(iVar6 + 8) = *(undefined4 *)(iVar6 + 0x2d344);
  if (*piVar3 == 0) {
    FUN_ram_02e6869e("[H264]%s ERROR: H.264 got NULL sps/pps\n","H264_SeqParaSetVui3");
    uVar1 = *(undefined2 *)(*(int *)(iVar6 + 0x2d400) + 0x1ce);
    *(undefined2 *)(iVar6 + 0x3e) = *(undefined2 *)(*(int *)(iVar6 + 0x2d400) + 0x1d0);
    *(undefined2 *)(iVar6 + 0x3c) = uVar1;
  }
  else {
    if ((*(int *)(iVar5 + 0x5c8) != 0) || (*(int *)(iVar5 + 0x5cc) != 0)) {
      if (*(char *)(iVar6 + 0x2d2d0) == '\0') {
        if ((*(byte *)(iVar6 + 0x2d340) >> 4 & 1) == 0) {
          uVar4 = FUN_ram_02d98016(1);
        }
        else {
          uVar4 = _DAT_ram_9c00f004;
        }
      }
      else {
        uVar4 = _DAT_ram_9c00d404;
      }
      *(uint *)(iVar5 + 0x5d0) = uVar4;
    }
    if (*(char *)(iVar6 + 0x2d2d0) == '\0') {
      if ((*(byte *)(iVar6 + 0x2d340) >> 4 & 1) == 0) {
        uVar4 = FUN_ram_02d98016(2);
        *(uint *)(iVar5 + 0x5d4) = uVar4 >> 1 & 1;
        uVar4 = uVar4 & 1;
      }
      else {
        *(uint *)(iVar5 + 0x5d4) = _DAT_ram_9c00f004;
        uVar4 = _DAT_ram_9c00f004;
      }
    }
    else {
      *(uint *)(iVar5 + 0x5d4) = _DAT_ram_9c00d404;
      uVar4 = _DAT_ram_9c00d404;
    }
    *(uint *)(iVar5 + 0x5d8) = uVar4;
    if (*(int *)(iVar5 + 0x5d8) != 0) {
      if (*(char *)(iVar6 + 0x2d2d0) == '\0') {
        if ((*(byte *)(iVar6 + 0x2d340) >> 4 & 1) == 0) {
          uVar4 = FUN_ram_02d98016(1);
        }
        else {
          uVar4 = _DAT_ram_9c00f004;
        }
      }
      else {
        uVar4 = _DAT_ram_9c00d404;
      }
      *(uint *)(iVar5 + 0x5dc) = uVar4;
      uVar2 = FUN_ram_02ddb76c(iVar6);
      *(undefined1 *)(iVar5 + 0x5e0) = uVar2;
      uVar2 = FUN_ram_02ddb76c(iVar6);
      *(undefined1 *)(iVar5 + 0x5e1) = uVar2;
      uVar2 = FUN_ram_02ddb76c(iVar6);
      *(undefined1 *)(iVar5 + 0x5e2) = uVar2;
      uVar2 = FUN_ram_02ddb76c(iVar6);
      *(undefined1 *)(iVar5 + 0x5e3) = uVar2;
      uVar2 = FUN_ram_02ddb76c(iVar6);
      *(undefined1 *)(iVar5 + 0x5e4) = uVar2;
      uVar2 = FUN_ram_02ddb76c(iVar6);
      *(undefined1 *)(iVar5 + 0x5e5) = uVar2;
    }
    *(code **)(iVar6 + 8) = FUN_ram_02dd62f4;
  }
  return 1;
}
