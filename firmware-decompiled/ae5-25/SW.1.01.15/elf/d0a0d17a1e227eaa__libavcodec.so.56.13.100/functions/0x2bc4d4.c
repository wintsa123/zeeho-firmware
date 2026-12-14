// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy、SBORROW4，操作全局量 LAB_002bc57c，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_002bc4d4
// 地址：0x2bc4d4
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_002bc4d4(undefined4 *param_1,undefined4 *param_2,uint *param_3,undefined4 param_4,
                 uint *param_5,byte *param_6,size_t param_7,uint param_8)

{
  byte bVar1;
  byte *pbVar2;
  uint *puVar3;
  uint uVar4;
  byte bVar5;
  byte bVar6;
  uint uVar7;
  int iVar8;
  byte *pbVar9;
  byte *pbVar10;
  int iVar11;
  int iVar12;
  byte *pbVar13;
  size_t sVar14;
  int iVar15;
  byte bVar16;
  byte *pbVar17;
  uint *puVar18;
  char *pcVar19;
  bool bVar20;
  bool bVar21;
  uint local_34;

  switch(param_4) {
  case 0:
    memcpy(param_3,param_5,param_7);
    return;
  case 1:
    if ((int)param_8 < 1) {
      uVar7 = 0;
    }
    else {
      pbVar2 = (byte *)((int)param_5 + -1);
      pbVar17 = (byte *)((int)param_3 + -1);
      do {
        pbVar2 = pbVar2 + 1;
        pbVar17 = pbVar17 + 1;
        *pbVar17 = *pbVar2;
      } while ((byte *)((param_8 - 1) + (int)param_5) != pbVar2);
      uVar7 = param_8;
      if (param_8 == 4) {
        uVar7 = *param_3;
        if ((int)param_7 < 5) {
          return;
        }
        puVar3 = (uint *)((int)param_5 + (param_7 - 5 & 0xfffffffc) + 4);
        do {
          param_5 = param_5 + 1;
          uVar7 = (*param_5 & 0x7f7f7f7f) + (uVar7 & 0x7f7f7f7f) ^ (*param_5 ^ uVar7) & 0x80808080;
          param_3 = param_3 + 1;
          *param_3 = uVar7;
        } while (puVar3 != param_5);
        return;
      }
    }
    if (param_8 == 1) {
      if ((int)uVar7 < (int)param_7) {
        bVar5 = (byte)*param_3;
        pcVar19 = (char *)((int)param_5 + (uVar7 - 1));
        pbVar2 = (byte *)((int)param_3 + (uVar7 - 1));
        do {
          pcVar19 = pcVar19 + 1;
          bVar5 = bVar5 + *pcVar19;
          pbVar2 = pbVar2 + 1;
          *pbVar2 = bVar5;
        } while ((char *)((int)param_5 + (param_7 - 1)) != pcVar19);
      }
    }
    else {
      if (param_8 == 2) {
        if ((int)uVar7 < (int)(param_7 - 1)) {
          bVar5 = (byte)*param_3;
          bVar6 = *(byte *)((int)param_3 + 1);
          uVar4 = uVar7;
          do {
            bVar5 = bVar5 + *(char *)((int)param_5 + uVar4);
            *(byte *)((int)param_3 + uVar4) = bVar5;
            bVar6 = bVar6 + *(char *)((int)param_5 + uVar4 + 1);
            ((byte *)((int)param_3 + 1))[uVar4] = bVar6;
            uVar4 = uVar4 + 2;
          } while ((int)uVar4 < (int)(param_7 - 1));
          uVar7 = ((param_7 - 2) - uVar7 & 0xfffffffe) + uVar7 + 2;
        }
      }
      else if ((param_8 == 3) && ((int)uVar7 < (int)(param_7 - 2))) {
        bVar5 = (byte)*param_3;
        bVar6 = *(byte *)((int)param_3 + 1);
        bVar16 = *(byte *)((int)param_3 + 2);
        pcVar19 = (char *)((int)param_5 + uVar7);
        pbVar2 = (byte *)((int)param_3 + uVar7);
        do {
          uVar7 = uVar7 + 3;
          bVar5 = bVar5 + *pcVar19;
          *pbVar2 = bVar5;
          bVar6 = bVar6 + pcVar19[1];
          pbVar2[1] = bVar6;
          bVar16 = bVar16 + pcVar19[2];
          pbVar2[2] = bVar16;
          pcVar19 = pcVar19 + 3;
          pbVar2 = pbVar2 + 3;
        } while ((int)uVar7 < (int)(param_7 - 2));
      }
      if ((int)uVar7 < (int)param_7) {
        pcVar19 = (char *)((int)param_5 + (uVar7 - 1));
        pbVar2 = (byte *)((int)param_3 + (uVar7 - 1));
        pbVar17 = (byte *)((uVar7 - param_8) + (int)param_3);
        do {
          pbVar13 = pbVar17 + 1;
          pcVar19 = pcVar19 + 1;
          pbVar2 = pbVar2 + 1;
          *pbVar2 = *pbVar17 + *pcVar19;
          pbVar17 = pbVar13;
        } while ((byte *)((int)param_3 + (param_7 - param_8)) != pbVar13);
      }
    }
    break;
  case 2:
                    /* WARNING: Could not recover jumptable at 0x002bc608. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)*param_1)(param_3,param_5,param_6,param_7);
    return;
  case 3:
    if ((int)param_8 < 1) {
      uVar7 = 0;
    }
    else {
      pbVar13 = param_6 + -1;
      pcVar19 = (char *)((int)param_5 + -1);
      pbVar17 = (byte *)((int)param_3 + -1);
      pbVar2 = pbVar13;
      do {
        pbVar2 = pbVar2 + 1;
        pcVar19 = pcVar19 + 1;
        pbVar17 = pbVar17 + 1;
        *pbVar17 = *pcVar19 + (*pbVar2 >> 1);
      } while (pbVar13 + param_8 != pbVar2);
      uVar7 = param_8;
      if (param_8 == 1) {
        if ((int)param_7 < 2) {
          return;
        }
        bVar5 = (byte)*param_3;
        do {
          param_6 = param_6 + 1;
          param_5 = (uint *)((int)param_5 + 1);
          bVar5 = *(char *)param_5 + (char)((int)((uint)bVar5 + (uint)*param_6) >> 1);
          param_3 = (uint *)((int)param_3 + 1);
          *(byte *)param_3 = bVar5;
        } while (pbVar13 + param_7 != param_6);
        return;
      }
    }
    if (param_8 == 2) {
      if ((int)uVar7 < (int)(param_7 - 1)) {
        bVar6 = (byte)*param_3;
        iVar11 = uVar7 + 1;
        bVar5 = *(byte *)((int)param_3 + 1);
        uVar4 = uVar7;
        do {
          bVar6 = *(char *)((int)param_5 + uVar4) +
                  (char)((int)((uint)bVar6 + (uint)param_6[uVar4]) >> 1);
          *(byte *)((int)param_3 + uVar4) = bVar6;
          uVar4 = uVar4 + 2;
          bVar5 = *(char *)((int)param_5 + iVar11) +
                  (char)((int)((uint)bVar5 + (uint)param_6[iVar11]) >> 1);
          *(byte *)((int)param_3 + iVar11) = bVar5;
          iVar11 = iVar11 + 2;
        } while ((int)uVar4 < (int)(param_7 - 1));
        uVar7 = ((param_7 - 2) - uVar7 & 0xfffffffe) + uVar7 + 2;
      }
    }
    else if (param_8 == 3) {
      if ((int)uVar7 < (int)(param_7 - 2)) {
        bVar5 = *(byte *)((int)param_3 + 2);
        bVar16 = *(byte *)((int)param_3 + 1);
        bVar6 = (byte)*param_3;
        pbVar2 = param_6 + uVar7;
        pbVar17 = (byte *)((int)param_3 + uVar7);
        pcVar19 = (char *)((int)param_5 + uVar7);
        do {
          local_34 = (uint)bVar5;
          uVar7 = uVar7 + 3;
          bVar6 = *pcVar19 + (char)((int)((uint)bVar6 + (uint)*pbVar2) >> 1);
          *pbVar17 = bVar6;
          bVar16 = pcVar19[1] + (char)((int)((uint)bVar16 + (uint)pbVar2[1]) >> 1);
          pbVar17[1] = bVar16;
          bVar5 = pcVar19[2] + (char)((int)(pbVar2[2] + local_34) >> 1);
          pbVar17[2] = bVar5;
          pbVar2 = pbVar2 + 3;
          pbVar17 = pbVar17 + 3;
          pcVar19 = pcVar19 + 3;
        } while ((int)uVar7 < (int)(param_7 - 2));
      }
    }
    else if (param_8 == 4) {
      bVar5 = (byte)*param_3;
      bVar16 = *(byte *)((int)param_3 + 1);
      bVar1 = *(byte *)((int)param_3 + 3);
      bVar6 = *(byte *)((int)param_3 + 2);
      if ((int)uVar7 < (int)(param_7 - 3)) {
        uVar4 = (param_7 - 4) - uVar7;
        pbVar2 = param_6 + uVar7;
        pbVar17 = (byte *)((int)param_3 + uVar7);
        pcVar19 = (char *)((int)param_5 + uVar7);
        do {
          pbVar13 = pbVar2 + 4;
          bVar5 = *pcVar19 + (char)((int)((uint)bVar5 + (uint)*pbVar2) >> 1);
          *pbVar17 = bVar5;
          bVar16 = pcVar19[1] + (char)((int)((uint)bVar16 + (uint)pbVar2[1]) >> 1);
          pbVar17[1] = bVar16;
          bVar6 = pcVar19[2] + (char)((int)((uint)bVar6 + (uint)pbVar2[2]) >> 1);
          pbVar17[2] = bVar6;
          bVar1 = pcVar19[3] + (char)((int)((uint)pbVar2[3] + (uint)bVar1) >> 1);
          pbVar17[3] = bVar1;
          pbVar2 = pbVar13;
          pbVar17 = pbVar17 + 4;
          pcVar19 = pcVar19 + 4;
        } while (pbVar13 != param_6 + (uVar4 & 0xfffffffc) + uVar7 + 4);
        uVar7 = uVar7 + 4 + (uVar4 & 0xfffffffc);
      }
    }
    if ((int)uVar7 < (int)param_7) {
      iVar11 = uVar7 - 1;
      param_6 = param_6 + iVar11;
      pcVar19 = (char *)((int)param_5 + iVar11);
      pbVar2 = (byte *)((int)param_3 + iVar11);
      pbVar17 = (byte *)((uVar7 - param_8) + (int)param_3);
      do {
        pbVar13 = pbVar17 + 1;
        param_6 = param_6 + 1;
        pcVar19 = pcVar19 + 1;
        pbVar2 = pbVar2 + 1;
        *pbVar2 = *pcVar19 + (char)((uint)*param_6 + (uint)*pbVar17 >> 1);
        pbVar17 = pbVar13;
      } while ((byte *)((int)param_3 + (param_7 - param_8)) != pbVar13);
      return;
    }
    break;
  case 4:
    if ((int)param_8 < 1) {
      puVar3 = param_3;
      uVar7 = 0;
      puVar18 = param_5;
      pbVar2 = param_6;
    }
    else {
      pbVar2 = param_6 + -1;
      pcVar19 = (char *)((int)param_5 + -1);
      pbVar13 = pbVar2 + param_8;
      pbVar17 = (byte *)((int)param_3 + -1);
      do {
        pbVar2 = pbVar2 + 1;
        pcVar19 = pcVar19 + 1;
        pbVar17 = pbVar17 + 1;
        *pbVar17 = *pbVar2 + *pcVar19;
      } while (pbVar2 != pbVar13);
      bVar21 = SBORROW4(param_8,2);
      iVar11 = param_8 - 2;
      bVar20 = param_8 == 2;
      if (2 < (int)param_8) {
        bVar21 = SBORROW4(param_7,4);
        iVar11 = param_7 - 4;
        bVar20 = param_7 == 4;
      }
      puVar3 = (uint *)((int)param_3 + param_8);
      puVar18 = (uint *)((int)param_5 + param_8);
      pbVar2 = param_6 + param_8;
      if (!bVar20 && iVar11 < 0 == bVar21) {
        if (param_8 == 4) {
          iVar11 = 0;
          sVar14 = param_7;
        }
        else {
          iVar11 = 3;
          sVar14 = param_7 - 3;
        }
        if ((int)param_8 < (int)sVar14) {
          (*(code *)*param_2)(puVar3,puVar18,pbVar2,sVar14 - param_8,param_8);
          puVar3 = (uint *)((int)param_3 + sVar14);
          puVar18 = (uint *)((int)param_5 + sVar14);
          pbVar2 = param_6 + sVar14;
        }
        else {
          iVar11 = param_7 - param_8;
        }
        goto LAB_002bc57c;
      }
      uVar7 = param_8;
    }
    iVar11 = param_7 - uVar7;
LAB_002bc57c:
    if (iVar11 < 1) {
      return;
    }
    pbVar13 = pbVar2 + -1;
    pbVar10 = pbVar13 + iVar11;
    pcVar19 = (char *)((int)puVar18 + -1);
    pbVar9 = (byte *)((int)puVar3 + -1);
    pbVar2 = pbVar2 + ~param_8;
    pbVar17 = (byte *)(~param_8 + (int)puVar3);
    do {
      pbVar2 = pbVar2 + 1;
      bVar5 = *pbVar2;
      pbVar17 = pbVar17 + 1;
      pbVar13 = pbVar13 + 1;
      uVar7 = (uint)*pbVar17 - (uint)bVar5;
      iVar11 = (uint)*pbVar13 - (uint)bVar5;
      iVar12 = (uVar7 ^ (int)uVar7 >> 0x1f) - ((int)uVar7 >> 0x1f);
      iVar8 = uVar7 + iVar11;
      if (iVar11 < 0) {
        iVar11 = -iVar11;
      }
      if (iVar8 < 0) {
        iVar8 = -iVar8;
      }
      iVar15 = iVar12;
      if (iVar8 <= iVar12) {
        iVar15 = iVar8;
      }
      bVar6 = *pbVar17;
      if (iVar15 < iVar11) {
        if (iVar8 < iVar12) {
          bVar6 = bVar5;
        }
        else {
          bVar6 = *pbVar13;
        }
      }
      pcVar19 = pcVar19 + 1;
      pbVar9 = pbVar9 + 1;
      *pbVar9 = bVar6 + *pcVar19;
    } while (pbVar10 != pbVar13);
    return;
  }
  return;
}
