// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02d986f8、FUN_ram_02d98016，使用字符串 "[H264]%s ERROR: H.264 got NULL sps/pps "，并访问全局量 LAB_ram_02dd7ad6，根据条件分支处理。
// 名称：FUN_ram_02dd7a2a
// 地址：0x2dd7a2a
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_ram_02dd7a2a(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  uint uVar3;
  code *pcVar4;
  int iVar5;
  int iVar6;
  int iVar7;

  iVar5 = *(int *)(param_1 + 0x10);
  iVar7 = *(int *)(*(int *)(iVar5 + 0x2d400) + 0xa5340);
  iVar6 = *(int *)(iVar7 + 0x13360);
  *(undefined4 *)(iVar5 + 8) = *(undefined4 *)(iVar5 + 0x2d344);
  if (iVar6 == 0) {
    FUN_ram_02e6869e("[H264]%s ERROR: H.264 got NULL sps/pps\n","H264_PicParaSet2");
    uVar1 = *(undefined2 *)(*(int *)(iVar5 + 0x2d400) + 0x1ce);
    *(undefined2 *)(iVar5 + 0x3e) = *(undefined2 *)(*(int *)(iVar5 + 0x2d400) + 0x1d0);
    *(undefined2 *)(iVar5 + 0x3c) = uVar1;
    return 1;
  }
  if (*(char *)(iVar5 + 0x2d2d0) == '\0') {
    if ((*(byte *)(iVar5 + 0x2d340) >> 4 & 1) == 0) {
      iVar2 = FUN_ram_02d986f8(0x20);
    }
    else {
      iVar2 = _DAT_ram_9c00f080;
      if ((_DAT_ram_9c00ef84 >> 0xd & 1) != 0) goto LAB_ram_02dd7ad6;
    }
joined_r0x02dd7ad2:
    if (iVar2 == -0x80000000) {
      *(undefined4 *)(iVar7 + 0x13338) = 0;
      *(undefined4 *)(iVar6 + 0x7e0) = *(undefined4 *)(iVar6 + 0x7dc);
      pcVar4 = FUN_ram_02dd65a6;
      goto LAB_ram_02dd7b64;
    }
  }
  else {
    iVar2 = _DAT_ram_9c00d480;
    if ((_DAT_ram_9c00d884 >> 0xd & 1) == 0) goto joined_r0x02dd7ad2;
  }
LAB_ram_02dd7ad6:
  *(undefined4 *)(iVar7 + 0x13338) = 1;
  if (*(char *)(iVar5 + 0x2d2d0) == '\0') {
    if ((*(byte *)(iVar5 + 0x2d340) >> 4 & 1) == 0) {
      uVar3 = FUN_ram_02d98016(2);
      *(uint *)(iVar6 + 0xc) = uVar3 >> 1 & 1;
      uVar3 = uVar3 & 1;
    }
    else {
      *(uint *)(iVar6 + 0xc) = _DAT_ram_9c00f004;
      uVar3 = _DAT_ram_9c00f004;
    }
  }
  else {
    *(uint *)(iVar6 + 0xc) = _DAT_ram_9c00d404;
    uVar3 = _DAT_ram_9c00d404;
  }
  *(uint *)(iVar6 + 0x10) = uVar3;
  *(undefined2 *)(iVar7 + 0x13336) = 0;
  if (*(int *)(iVar6 + 0x10) == 0) {
    pcVar4 = FUN_ram_02dd6280;
  }
  else {
    pcVar4 = FUN_ram_02dd6bfc;
  }
LAB_ram_02dd7b64:
  *(code **)(iVar5 + 8) = pcVar4;
  return 1;
}
