// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02ddb802，使用字符串 "[H264]%s ERROR: H.264 got NULL sps/pps "，并访问全局量 LAB_ram_02dd6254，根据条件分支处理。
// 名称：FUN_ram_02dd61b2
// 地址：0x2dd61b2
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_ram_02dd61b2(int param_1)

{
  undefined2 uVar1;
  ushort uVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  ushort *puVar7;
  int iVar8;

  iVar5 = *(int *)(param_1 + 0x10);
  iVar6 = *(int *)(*(int *)(iVar5 + 0x2d400) + 0xa5340);
  iVar8 = *(int *)(iVar6 + 0x1335c);
  *(undefined4 *)(iVar5 + 8) = *(undefined4 *)(iVar5 + 0x2d344);
  if (iVar8 == 0) {
    FUN_ram_02e6869e("[H264]%s ERROR: H.264 got NULL sps/pps\n","H264_SeqParaSet4");
    uVar1 = *(undefined2 *)(*(int *)(iVar5 + 0x2d400) + 0x1ce);
    *(undefined2 *)(iVar5 + 0x3e) = *(undefined2 *)(*(int *)(iVar5 + 0x2d400) + 0x1d0);
    *(undefined2 *)(iVar5 + 0x3c) = uVar1;
  }
  else {
    puVar7 = (ushort *)(iVar6 + 0x13336);
    do {
      uVar2 = *puVar7;
      *puVar7 = uVar2 + 1;
      uVar3 = FUN_ram_02ddb802(iVar5);
      *(undefined4 *)(iVar8 + (uVar2 + 0x58) * 4) = uVar3;
      if (*(char *)(iVar5 + 0x2d2d0) == '\0') {
        if ((*(byte *)(iVar5 + 0x2d340) >> 4 & 1) != 0) {
          uVar4 = _DAT_ram_9c00efa0;
          goto LAB_ram_02dd6254;
        }
      }
      else {
        uVar4 = _DAT_ram_9c00d8a0;
LAB_ram_02dd6254:
        if ((uVar4 & 1) != 0) {
          *(undefined4 *)(*(int *)(iVar5 + 0x2d400) + 0x1b8) = 0xffffffff;
          return 1;
        }
      }
    } while (*puVar7 < *(ushort *)(iVar8 + 0x15c));
    *(code **)(iVar5 + 8) = FUN_ram_02dd71d2;
  }
  return 1;
}
