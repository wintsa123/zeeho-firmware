// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d10b6c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02db0372
// 地址：0x2db0372
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02db0372(byte *param_1,int param_2,int param_3)

{
  byte bVar1;
  uint uVar2;
  byte *pbVar3;
  byte *pbVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  byte *pbVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;

  pbVar4 = param_1 + param_3 + -2;
  do {
    pbVar8 = param_1 + 1;
    uVar2 = *param_1 & 0xf;
    if (*param_1 >> 4 == 0) {
      iVar7 = *(int *)(param_2 + 0x4c) + uVar2 * 0x28;
      puVar9 = (undefined1 *)(iVar7 + -8);
      uVar2 = 0;
      iVar5 = 0;
      uVar6 = 0;
      do {
        bVar1 = *pbVar8;
        pbVar8 = pbVar8 + 1;
        if (uVar6 < 8) {
          *(char *)(iVar7 + uVar6) = (char)iVar5;
        }
        else {
          *puVar9 = (char)iVar5;
          puVar9[1] = (char)((uint)iVar5 >> 8);
        }
        if ((uVar6 & 1) == 0) {
          *(byte *)(iVar7 + 0x18 + (uVar6 >> 1)) = (byte)uVar2 & 0xf;
        }
        else {
          pbVar3 = (byte *)((uVar6 >> 1) + iVar7 + 0x18);
          *pbVar3 = *pbVar3 | (byte)(uVar2 << 4);
        }
        uVar6 = uVar6 + 1;
        uVar2 = uVar2 + bVar1 & 0xff;
        iVar5 = (iVar5 + (uint)bVar1 & 0x7fff) << 1;
        puVar9 = puVar9 + 2;
      } while (uVar6 != 0x10);
      pbVar8 = param_1 + 0x12;
      for (uVar6 = 0; uVar6 < uVar2; uVar6 = uVar6 + 1) {
        if ((uVar6 & 1) == 0) {
          *(byte *)(iVar7 + 0x20 + (uVar6 >> 1)) = pbVar8[-1] & 0xf;
        }
        else {
          pbVar3 = (byte *)((uVar6 >> 1) + iVar7 + 0x20);
          *pbVar3 = *pbVar3 | pbVar8[-1] << 4;
        }
        pbVar8 = pbVar8 + 1;
      }
      param_1 = param_1 + uVar2 + 0x11;
    }
    else {
      iVar7 = *(int *)(param_2 + 0x50) + uVar2 * 0x128;
      uVar6 = 0;
      puVar10 = (undefined1 *)(iVar7 + 0x18);
      puVar9 = (undefined1 *)(iVar7 + -8);
      iVar5 = 0;
      uVar2 = 0;
      do {
        bVar1 = *pbVar8;
        pbVar8 = pbVar8 + 1;
        if (uVar2 < 8) {
          puVar10[-0x18] = (char)iVar5;
        }
        else {
          *puVar9 = (char)iVar5;
          puVar9[1] = (char)((uint)iVar5 >> 8);
        }
        *puVar10 = (char)uVar6;
        puVar10 = puVar10 + 1;
        uVar2 = uVar2 + 1;
        uVar6 = uVar6 + bVar1 & 0xff;
        iVar5 = (iVar5 + (uint)bVar1 & 0x7fff) << 1;
        puVar9 = puVar9 + 2;
      } while (uVar2 != 0x10);
      pbVar3 = (byte *)(iVar7 + 0x28);
      pbVar8 = param_1 + 0x11;
      for (uVar2 = 0; uVar2 < uVar6; uVar2 = uVar2 + 1) {
        bVar1 = *pbVar8;
        pbVar8 = pbVar8 + 1;
        *pbVar3 = bVar1;
        pbVar3 = pbVar3 + 1;
      }
      param_1 = param_1 + 0x11 + uVar6;
    }
  } while (param_1 < pbVar4);
  FUN_ram_02d10b6c(param_2 + 0x48,0xff,2);
  FUN_ram_02d10b6c(param_2 + 0x4a,0xff,2);
  return;
}
