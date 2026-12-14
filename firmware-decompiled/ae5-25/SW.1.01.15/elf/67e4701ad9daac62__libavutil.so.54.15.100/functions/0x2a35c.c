// 功能：实现 av_read_image_line：查询、读取或获取所需数据；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：av_read_image_line
// 地址：0x2a35c
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

void av_read_image_line(ushort *param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                       int param_7,int param_8,int param_9)

{
  byte bVar1;
  byte bVar2;
  ushort uVar3;
  ushort uVar4;
  ushort *puVar5;
  ushort *puVar6;
  int iVar7;
  byte *pbVar8;
  uint uVar9;
  int iVar10;
  ushort *puVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;

  bVar1 = *(byte *)(param_4 + 7);
  bVar2 = *(byte *)(param_4 + (param_7 + 4) * 2);
  uVar13 = (uint)*(byte *)(param_4 + (param_7 + 4) * 2 + 1);
  iVar10 = ((bVar2 & 0x1f) >> 2) + 1;
  uVar12 = bVar2 & 3;
  iVar7 = ((uVar13 & 0x7f) >> 3) + 1;
  uVar9 = (1 << iVar7) - 1;
  uVar4 = (ushort)uVar9;
  if ((bVar1 & 4) == 0) {
    uVar13 = uVar13 & 7;
    puVar11 = (ushort *)
              (*(int *)(param_3 + uVar12 * 4) * param_6 + param_5 * iVar10 + ((bVar2 >> 5) - 1) +
              *(int *)(param_2 + uVar12 * 4));
    if (iVar7 + uVar13 < 9) {
      pbVar8 = (byte *)((int)puVar11 + (bVar1 & 1));
      if (param_8 != 0) {
        if (param_9 == 0) {
          puVar11 = param_1;
          do {
            bVar1 = *pbVar8;
            pbVar8 = pbVar8 + iVar10;
            puVar6 = puVar11 + 1;
            *puVar11 = (ushort)((int)(uint)bVar1 >> uVar13) & uVar4;
            puVar11 = puVar6;
          } while (param_1 + param_8 != puVar6);
          return;
        }
        iVar7 = *(int *)(param_2 + 4);
        puVar11 = param_1;
        do {
          bVar1 = *pbVar8;
          pbVar8 = pbVar8 + iVar10;
          puVar6 = puVar11 + 1;
          *puVar11 = (ushort)*(byte *)(iVar7 + ((int)(uint)bVar1 >> uVar13 & uVar9) * 4 + param_7);
          puVar11 = puVar6;
        } while (puVar6 != param_1 + param_8);
        return;
      }
    }
    else if (param_8 != 0) {
      if (param_9 == 0) {
        puVar6 = param_1;
        if ((bVar1 & 1) == 0) {
          do {
            uVar3 = *puVar11;
            puVar11 = (ushort *)((int)puVar11 + iVar10);
            puVar5 = puVar6 + 1;
            *puVar6 = (ushort)((int)(uint)uVar3 >> uVar13) & uVar4;
            puVar6 = puVar5;
          } while (param_1 + param_8 != puVar5);
        }
        else {
          do {
            uVar3 = *puVar11;
            puVar11 = (ushort *)((int)puVar11 + iVar10);
            puVar5 = puVar6 + 1;
            *puVar6 = (ushort)((int)((uVar3 & 0xff) << 8 | (uint)(uVar3 >> 8)) >> uVar13) & uVar4;
            puVar6 = puVar5;
          } while (param_1 + param_8 != puVar5);
        }
      }
      else {
        iVar7 = *(int *)(param_2 + 4);
        puVar6 = param_1;
        if ((bVar1 & 1) == 0) {
          do {
            uVar4 = *puVar11;
            puVar11 = (ushort *)((int)puVar11 + iVar10);
            puVar5 = puVar6 + 1;
            *puVar6 = (ushort)*(byte *)(iVar7 + ((int)(uint)uVar4 >> uVar13 & uVar9) * 4 + param_7);
            puVar6 = puVar5;
          } while (puVar5 != param_1 + param_8);
        }
        else {
          do {
            uVar4 = *puVar11;
            puVar11 = (ushort *)((int)puVar11 + iVar10);
            puVar5 = puVar6 + 1;
            *puVar6 = (ushort)*(byte *)(iVar7 + ((int)((uint)(uVar4 >> 8) | (uVar4 & 0xff) << 8) >>
                                                 uVar13 & uVar9) * 4 + param_7);
            puVar6 = puVar5;
          } while (puVar5 != param_1 + param_8);
        }
      }
    }
  }
  else {
    uVar14 = (param_5 * iVar10 + (uint)(bVar2 >> 5)) - 1;
    uVar13 = (8 - iVar7) - (uVar14 & 7);
    pbVar8 = (byte *)(*(int *)(param_2 + uVar12 * 4) +
                     *(int *)(param_3 + uVar12 * 4) * param_6 + ((int)uVar14 >> 3));
    if (param_8 != 0) {
      if (param_9 != 0) {
        iVar7 = *(int *)(param_2 + 4);
        puVar11 = param_1;
        do {
          bVar1 = *pbVar8;
          pbVar8 = pbVar8 + -((int)(uVar13 - iVar10) >> 3);
          uVar12 = uVar13 & 0xff;
          uVar13 = uVar13 - iVar10 & 7;
          puVar6 = puVar11 + 1;
          *puVar11 = (ushort)*(byte *)(iVar7 + ((int)(uint)bVar1 >> uVar12 & uVar9) * 4 + param_7);
          puVar11 = puVar6;
        } while (puVar6 != param_1 + param_8);
        return;
      }
      puVar11 = param_1;
      do {
        bVar1 = *pbVar8;
        pbVar8 = pbVar8 + -((int)(uVar13 - iVar10) >> 3);
        uVar9 = uVar13 & 0xff;
        uVar13 = uVar13 - iVar10 & 7;
        puVar6 = puVar11 + 1;
        *puVar11 = (ushort)((int)(uint)bVar1 >> uVar9) & uVar4;
        puVar11 = puVar6;
      } while (puVar6 != param_1 + param_8);
    }
  }
  return;
}
