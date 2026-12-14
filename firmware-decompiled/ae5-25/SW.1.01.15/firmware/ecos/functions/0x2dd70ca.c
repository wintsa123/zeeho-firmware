// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02ddb76c、FUN_ram_02d98016，使用字符串 "[H264]%s ERROR: H.264 got NULL hrdp "，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02dd70ca
// 地址：0x2dd70ca
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_ram_02dd70ca(int param_1)

{
  undefined2 uVar1;
  ushort uVar2;
  byte bVar3;
  undefined4 uVar4;
  int iVar5;
  byte *pbVar6;
  ushort *puVar7;
  int iVar8;

  iVar5 = *(int *)(param_1 + 0x10);
  iVar8 = *(int *)(*(int *)(iVar5 + 0x2d400) + 0xa5340);
  pbVar6 = *(byte **)(iVar8 + 0x13358);
  *(undefined4 *)(iVar5 + 8) = *(undefined4 *)(iVar5 + 0x2d344);
  if (pbVar6 == (byte *)0x0) {
    FUN_ram_02e6869e("[H264]%s ERROR: H.264 got NULL hrdp\n","H264_SeqParaSetHrdPara2");
    uVar1 = *(undefined2 *)(*(int *)(iVar5 + 0x2d400) + 0x1ce);
    *(undefined2 *)(iVar5 + 0x3e) = *(undefined2 *)(*(int *)(iVar5 + 0x2d400) + 0x1d0);
    *(undefined2 *)(iVar5 + 0x3c) = uVar1;
  }
  else {
    puVar7 = (ushort *)(iVar8 + 0x13336);
    do {
      uVar2 = *puVar7;
      uVar4 = FUN_ram_02ddb76c(iVar5);
      *(undefined4 *)(pbVar6 + (uint)uVar2 * 4 + 4) = uVar4;
      uVar2 = *puVar7;
      uVar4 = FUN_ram_02ddb76c(iVar5);
      *(undefined4 *)(pbVar6 + (uint)uVar2 * 4 + 0x84) = uVar4;
      uVar2 = *puVar7;
      if (*(char *)(iVar5 + 0x2d2d0) == '\0') {
        if ((*(byte *)(iVar5 + 0x2d340) >> 4 & 1) == 0) {
          bVar3 = FUN_ram_02d98016(1);
        }
        else {
          bVar3 = (byte)_DAT_ram_9c00f004;
        }
      }
      else {
        bVar3 = (byte)_DAT_ram_9c00d404;
      }
      pbVar6[uVar2 + 0x104] = bVar3;
      uVar2 = *puVar7;
      *puVar7 = uVar2 + 1;
      if ((*(char *)(iVar5 + 0x2d2d0) != '\0') && ((_DAT_ram_9c00d8a0 & 1) != 0)) {
        *(undefined4 *)(*(int *)(iVar5 + 0x2d400) + 0x1b8) = 0xffffffff;
        return 1;
      }
    } while ((ushort)(uVar2 + 1) <= (ushort)*pbVar6);
    *(code **)(iVar5 + 8) = FUN_ram_02dd6b0c;
    *(undefined2 *)(iVar8 + 0x13336) = 0;
  }
  return 1;
}
