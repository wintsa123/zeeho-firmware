// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02d98016，使用字符串 "[H264]%s ERROR: H.264 got NULL sps/pps "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02dd6a36
// 地址：0x2dd6a36
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_ram_02dd6a36(int param_1)

{
  undefined2 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  iVar3 = *(int *)(param_1 + 0x10);
  iVar5 = *(int *)(*(int *)(iVar3 + 0x2d400) + 0xa5340);
  iVar4 = *(int *)(iVar5 + 0x1335c);
  *(undefined4 *)(iVar3 + 8) = *(undefined4 *)(iVar3 + 0x2d344);
  if (*(int *)(iVar5 + 0x1335c) == 0) {
    FUN_ram_02e6869e("[H264]%s ERROR: H.264 got NULL sps/pps\n","H264_SeqParaSetVui2");
    uVar1 = *(undefined2 *)(*(int *)(iVar3 + 0x2d400) + 0x1ce);
    *(undefined2 *)(iVar3 + 0x3e) = *(undefined2 *)(*(int *)(iVar3 + 0x2d400) + 0x1d0);
    *(undefined2 *)(iVar3 + 0x3c) = uVar1;
  }
  else {
    if (*(char *)(iVar3 + 0x2d2d0) == '\0') {
      if ((*(byte *)(iVar3 + 0x2d340) >> 4 & 1) == 0) {
        uVar2 = FUN_ram_02d98016(1);
      }
      else {
        uVar2 = _DAT_ram_9c00f004;
      }
    }
    else {
      uVar2 = _DAT_ram_9c00d404;
    }
    *(undefined4 *)(iVar4 + 0x5cc) = uVar2;
    if (*(int *)(iVar4 + 0x5cc) == 0) {
      *(code **)(iVar3 + 8) = FUN_ram_02dd6ea4;
    }
    else {
      *(int *)(iVar5 + 0x13358) = iVar4 + 0x710;
      *(code **)(*(int *)(iVar3 + 0x2d400) + 0xa8eb8) = FUN_ram_02dd6ea4;
      *(code **)(iVar3 + 8) = FUN_ram_02dd7018;
    }
  }
  return 1;
}
