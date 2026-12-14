// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy，操作全局量 DAT_00029d80，根据条件分支处理，包含循环遍历。
// 名称：FUN_00021688
// 地址：0x21688
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

void FUN_00021688(uint *param_1,int param_2,int param_3,uint param_4)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  void *pvVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  byte *pbVar10;
  void *pvVar11;
  uint uVar12;
  void *__src;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  bool bVar16;
  byte *local_38;
  undefined1 auStack_30 [12];

  if ((param_2 != 0) && (param_1 != (uint *)0x0)) {
    uVar3 = *param_1;
    uVar12 = uVar3 - 1;
    uVar6 = *(uint *)(&DAT_00029d80 + param_3 * 4);
    uVar7 = uVar3 * uVar6;
    bVar1 = *(byte *)((int)param_1 + 0xb);
    uVar9 = uVar7 - 1;
    if (bVar1 == 2) {
      local_38 = (byte *)(param_2 + (uVar12 >> 2));
      pbVar10 = (byte *)(param_2 + (uVar9 >> 2));
      if ((param_4 & 0x10000) == 0) {
        uVar9 = (~(uVar3 + 3) & 3) << 1;
        uVar12 = (~(uVar7 + 3) & 3) << 1;
        uVar15 = 6;
        iVar8 = 2;
        uVar3 = 0;
      }
      else {
        uVar9 = (uVar3 + 3) * 2 & 6;
        uVar12 = (uVar7 + 3) * 2 & 6;
        iVar8 = -2;
        uVar15 = 0;
        uVar3 = 6;
      }
      uVar14 = 0;
      while (uVar14 < *param_1) {
        bVar1 = *local_38;
        iVar5 = 0;
        while (iVar5 < (int)uVar6) {
          uVar13 = 6 - uVar12;
          bVar16 = uVar12 != uVar15;
          uVar2 = uVar12 & 0xff;
          if (bVar16) {
            uVar12 = uVar12 + iVar8;
          }
          *pbVar10 = (byte)(((int)(uint)bVar1 >> (uVar9 & 0xff) & 3U) << uVar2) |
                     (byte)(0x3f3f >> (uVar13 & 0xff)) & *pbVar10;
          iVar5 = iVar5 + 1;
          if (!bVar16) {
            pbVar10 = pbVar10 + -1;
            uVar12 = uVar3;
          }
        }
        uVar14 = uVar14 + 1;
        if (uVar9 == uVar15) {
          local_38 = local_38 + -1;
          uVar9 = uVar3;
        }
        else {
          uVar9 = uVar9 + iVar8;
        }
      }
    }
    else if (bVar1 == 4) {
      local_38 = (byte *)(param_2 + (uVar12 >> 1));
      pbVar10 = (byte *)(param_2 + (uVar9 >> 1));
      if ((param_4 & 0x10000) == 0) {
        if ((uVar3 + 1 & 1) == 0) {
          uVar3 = 4;
        }
        else {
          uVar3 = 0;
        }
        if ((uVar7 + 1 & 1) == 0) {
          uVar9 = 4;
        }
        else {
          uVar9 = 0;
        }
        uVar12 = 0;
        iVar8 = 4;
        uVar15 = 4;
      }
      else {
        uVar3 = (uVar3 + 1) * 4 & 4;
        uVar9 = (uVar7 + 1) * 4 & 4;
        iVar8 = -4;
        uVar15 = 0;
        uVar12 = 4;
      }
      uVar14 = 0;
      while (uVar14 < *param_1) {
        bVar1 = *local_38;
        iVar5 = 0;
        while (iVar5 < (int)uVar6) {
          uVar13 = 4 - uVar9;
          bVar16 = uVar9 != uVar15;
          uVar2 = uVar9 & 0xff;
          if (bVar16) {
            uVar9 = uVar9 + iVar8;
          }
          *pbVar10 = (byte)(((int)(uint)bVar1 >> (uVar3 & 0xff) & 0xfU) << uVar2) |
                     (byte)(0xf0f >> (uVar13 & 0xff)) & *pbVar10;
          iVar5 = iVar5 + 1;
          if (!bVar16) {
            pbVar10 = pbVar10 + -1;
            uVar9 = uVar12;
          }
        }
        uVar14 = uVar14 + 1;
        if (uVar3 == uVar15) {
          local_38 = local_38 + -1;
          uVar3 = uVar12;
        }
        else {
          uVar3 = uVar3 + iVar8;
        }
      }
    }
    else if (bVar1 == 1) {
      local_38 = (byte *)(param_2 + (uVar12 >> 3));
      pbVar10 = (byte *)(param_2 + (uVar9 >> 3));
      uVar3 = uVar3 + 7;
      uVar9 = uVar7 + 7;
      if ((param_4 & 0x10000) == 0) {
        uVar3 = ~uVar3;
        uVar9 = ~uVar9;
        uVar15 = 7;
        iVar8 = 1;
        uVar12 = 0;
      }
      else {
        iVar8 = -1;
        uVar15 = 0;
        uVar12 = 7;
      }
      uVar9 = uVar9 & 7;
      uVar14 = 0;
      uVar3 = uVar3 & 7;
      while (uVar14 < *param_1) {
        bVar1 = *local_38;
        iVar5 = 0;
        while (iVar5 < (int)uVar6) {
          uVar13 = 7 - uVar9;
          bVar16 = uVar9 != uVar15;
          uVar2 = uVar9 & 0xff;
          if (bVar16) {
            uVar9 = uVar9 + iVar8;
          }
          *pbVar10 = (byte)(((int)(uint)bVar1 >> (uVar3 & 0xff) & 1U) << uVar2) |
                     (byte)(0x7f7f >> (uVar13 & 0xff)) & *pbVar10;
          iVar5 = iVar5 + 1;
          if (!bVar16) {
            pbVar10 = pbVar10 + -1;
            uVar9 = uVar12;
          }
        }
        uVar14 = uVar14 + 1;
        if (uVar3 == uVar15) {
          local_38 = local_38 + -1;
          uVar3 = uVar12;
        }
        else {
          uVar3 = uVar3 + iVar8;
        }
      }
    }
    else {
      uVar15 = (uint)(bVar1 >> 3);
      __src = (void *)(uVar15 * uVar12 + param_2);
      pvVar11 = (void *)(uVar15 * uVar9 + param_2);
      for (uVar3 = 0; uVar3 < *param_1; uVar3 = uVar3 + 1) {
        memcpy(auStack_30,__src,uVar15);
        pvVar4 = pvVar11;
        for (iVar8 = 0; iVar8 < (int)uVar6; iVar8 = iVar8 + 1) {
          pvVar4 = memcpy(pvVar4,auStack_30,uVar15);
          pvVar4 = (void *)((int)pvVar4 + -uVar15);
        }
        pvVar11 = (void *)((int)pvVar11 - uVar15 * (uVar6 & ~((int)uVar6 >> 0x1f)));
        __src = (void *)((int)__src + -uVar15);
      }
    }
    *param_1 = uVar7;
    bVar1 = *(byte *)((int)param_1 + 0xb);
    if (bVar1 < 8) {
      uVar7 = bVar1 * uVar7 + 7 >> 3;
    }
    else {
      uVar7 = (bVar1 >> 3) * uVar7;
    }
    param_1[1] = uVar7;
  }
  return;
}
