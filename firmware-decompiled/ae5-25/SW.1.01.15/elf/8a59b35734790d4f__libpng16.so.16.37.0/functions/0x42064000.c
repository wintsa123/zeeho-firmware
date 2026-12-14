// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy，操作全局量 DAT_4206db6c、LAB_4206409e，根据条件分支处理，包含循环遍历。
// 名称：FUN_42064000
// 地址：0x42064000
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void FUN_42064000(uint *param_1,int param_2,int param_3,uint param_4)

{
  byte bVar1;
  void *pvVar2;
  byte *pbVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  void *__src;
  uint uVar10;
  void *pvVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  bool bVar15;
  byte *local_40;
  undefined1 auStack_30 [12];

  if (param_2 == 0 || param_1 == (uint *)0x0) {
    return;
  }
  uVar7 = *param_1;
  uVar9 = (uint)*(byte *)((int)param_1 + 0xb);
  iVar6 = *(int *)(&DAT_4206db6c + param_3 * 4);
  uVar4 = iVar6 * uVar7;
  if (uVar9 == 2) {
    local_40 = (byte *)(param_2 + (uVar7 - 1 >> 2));
    pbVar3 = (byte *)(param_2 + (uVar4 - 1 >> 2));
    if ((param_4 & 0x10000) == 0) {
      uVar10 = 6;
      uVar5 = (~(uVar7 + 3) & 3) << 1;
      uVar13 = (~(uVar4 + 3) & 3) << 1;
      iVar14 = 2;
      uVar12 = 0;
    }
    else {
      uVar5 = (uVar7 + 3) * 2 & 6;
      uVar13 = (uVar4 + 3) * 2 & 6;
      iVar14 = -2;
      uVar10 = 0;
      uVar12 = 6;
    }
    if (uVar7 != 0) {
      uVar9 = 0;
      do {
        bVar1 = *local_40;
        if (0 < iVar6) {
          iVar8 = 0;
          do {
            bVar15 = uVar10 == uVar13;
            iVar8 = iVar8 + 1;
            *pbVar3 = (byte)(0x3f3f >> (6 - uVar13 & 0xff)) & *pbVar3 |
                      (byte)(((int)(uint)bVar1 >> (uVar5 & 0xff) & 3U) << (uVar13 & 0xff));
            uVar13 = uVar13 + iVar14;
            if (bVar15) {
              pbVar3 = pbVar3 + -1;
              uVar13 = uVar12;
            }
          } while (iVar6 != iVar8);
          uVar7 = *param_1;
        }
        uVar9 = uVar9 + 1;
        if (uVar10 == uVar5) {
          local_40 = local_40 + -1;
          uVar5 = uVar12;
        }
        else {
          uVar5 = uVar5 + iVar14;
        }
      } while (uVar9 < uVar7);
      goto LAB_4206409e;
    }
LAB_420640c0:
    *param_1 = uVar4;
  }
  else {
    if (uVar9 == 4) {
      local_40 = (byte *)(param_2 + (uVar7 - 1 >> 1));
      pbVar3 = (byte *)(param_2 + (uVar4 - 1 >> 1));
      if ((param_4 & 0x10000) == 0) {
        if ((uVar7 & 1) == 0) {
          uVar13 = 0;
        }
        else {
          uVar13 = 4;
        }
        if ((uVar4 + 1 & 1) == 0) {
          uVar5 = 4;
        }
        else {
          uVar5 = 0;
        }
        uVar12 = 0;
        uVar10 = 4;
        iVar14 = 4;
      }
      else {
        iVar14 = -4;
        uVar10 = 0;
        uVar13 = (uVar7 + 1) * 4 & 4;
        uVar5 = (uVar4 + 1) * 4 & 4;
        uVar12 = 4;
      }
      if (uVar7 == 0) goto LAB_420640c0;
      uVar9 = 0;
      do {
        bVar1 = *local_40;
        if (0 < iVar6) {
          iVar8 = 0;
          do {
            bVar15 = uVar10 == uVar5;
            iVar8 = iVar8 + 1;
            *pbVar3 = (byte)(0xf0f >> (4 - uVar5 & 0xff)) & *pbVar3 |
                      (byte)(((int)(uint)bVar1 >> (uVar13 & 0xff) & 0xfU) << (uVar5 & 0xff));
            uVar5 = uVar5 + iVar14;
            if (bVar15) {
              pbVar3 = pbVar3 + -1;
              uVar5 = uVar12;
            }
          } while (iVar6 != iVar8);
          uVar7 = *param_1;
        }
        uVar9 = uVar9 + 1;
        if (uVar10 == uVar13) {
          local_40 = local_40 + -1;
          uVar13 = uVar12;
        }
        else {
          uVar13 = uVar13 + iVar14;
        }
      } while (uVar9 < uVar7);
LAB_4206409e:
      uVar9 = (uint)*(byte *)((int)param_1 + 0xb);
    }
    else {
      if (uVar9 == 1) {
        uVar13 = uVar7 + 7;
        local_40 = (byte *)(param_2 + (uVar7 - 1 >> 3));
        pbVar3 = (byte *)(param_2 + (uVar4 - 1 >> 3));
        if ((param_4 & 0x10000) == 0) {
          uVar10 = 7;
          uVar13 = ~uVar13;
          uVar5 = ~(uVar4 + 7);
          iVar14 = 1;
          uVar12 = 0;
        }
        else {
          uVar5 = uVar4 + 7;
          iVar14 = -1;
          uVar10 = 0;
          uVar12 = 7;
        }
        uVar13 = uVar13 & 7;
        uVar5 = uVar5 & 7;
        if (uVar7 == 0) goto LAB_420640c0;
        uVar9 = 0;
        do {
          bVar1 = *local_40;
          if (0 < iVar6) {
            iVar8 = 0;
            do {
              bVar15 = uVar10 == uVar5;
              iVar8 = iVar8 + 1;
              *pbVar3 = (byte)(0x7f7f >> (7 - uVar5 & 0xff)) & *pbVar3 |
                        (byte)(((int)(uint)bVar1 >> (uVar13 & 0xff) & 1U) << (uVar5 & 0xff));
              uVar5 = uVar5 + iVar14;
              if (bVar15) {
                pbVar3 = pbVar3 + -1;
                uVar5 = uVar12;
              }
            } while (iVar6 != iVar8);
            uVar7 = *param_1;
          }
          uVar9 = uVar9 + 1;
          if (uVar10 == uVar13) {
            local_40 = local_40 + -1;
            uVar13 = uVar12;
          }
          else {
            uVar13 = uVar13 + iVar14;
          }
        } while (uVar9 < uVar7);
        goto LAB_4206409e;
      }
      uVar13 = (uint)(*(byte *)((int)param_1 + 0xb) >> 3);
      __src = (void *)(uVar13 * (uVar7 - 1) + param_2);
      pvVar11 = (void *)(uVar13 * (uVar4 - 1) + param_2);
      if (uVar7 != 0) {
        iVar14 = -uVar13;
        uVar7 = 0;
        do {
          memcpy(auStack_30,__src,uVar13);
          if (0 < iVar6) {
            iVar8 = 0;
            pvVar2 = pvVar11;
            do {
              iVar8 = iVar8 + 1;
              pvVar2 = memcpy(pvVar2,auStack_30,uVar13);
              pvVar2 = (void *)((int)pvVar2 + iVar14);
            } while (iVar6 != iVar8);
            pvVar11 = (void *)((int)pvVar11 + iVar14 * iVar6);
          }
          uVar7 = uVar7 + 1;
          __src = (void *)((int)__src + iVar14);
        } while (uVar7 < *param_1);
        goto LAB_4206409e;
      }
    }
    *param_1 = uVar4;
    if (7 < uVar9) {
      uVar4 = uVar4 * (uVar9 >> 3);
      goto LAB_420640b6;
    }
  }
  uVar4 = uVar4 * uVar9 + 7 >> 3;
LAB_420640b6:
  param_1[1] = uVar4;
  return;
}
