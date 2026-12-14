// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008b2f8，操作全局量 LAB_0003795e、LAB_000378c2，根据条件分支处理，包含循环遍历。
// 名称：FUN_000377a8
// 地址：0x377a8
// 组件：busybox
// 反编译器：Ghidra 12.2

uint FUN_000377a8(byte *param_1,int param_2,byte *param_3,int *param_4)

{
  byte bVar1;
  byte *pbVar2;
  uint uVar3;
  uint uVar4;
  byte *pbVar5;
  int iVar6;
  int iVar7;
  byte *pbVar8;
  byte *pbVar9;
  uint uVar10;
  uint uVar11;
  byte *pbVar12;
  byte *pbVar13;
  byte *pbVar14;
  int iVar15;

  pbVar5 = param_1 + param_2;
  iVar6 = *param_4;
  uVar4 = 0;
  *param_4 = 0;
  pbVar2 = param_3;
  if (*param_1 < 0x12) {
    pbVar8 = (byte *)0x0;
    goto LAB_0003795e;
  }
  uVar10 = *param_1 - 0x11;
  param_1 = param_1 + 1;
  if ((int)uVar10 < 4) {
    pbVar8 = (byte *)0x0;
    goto LAB_000378c2;
  }
  pbVar8 = param_3;
  pbVar14 = param_1;
  param_1 = (byte *)0x0;
  do {
    pbVar2 = pbVar8 + -1;
    pbVar13 = pbVar14;
    do {
      pbVar9 = pbVar13;
      pbVar13 = pbVar9 + 1;
      pbVar2 = pbVar2 + 1;
      *pbVar2 = *pbVar9;
    } while (pbVar13 != pbVar14 + uVar10);
    pbVar12 = pbVar8 + uVar10;
    uVar11 = (uint)*pbVar13;
    if (uVar11 < 0x10) {
      param_1 = pbVar9 + 3;
      pbVar2 = pbVar12 + 3;
      iVar15 = ((uint)pbVar14[uVar10 + 1] * -4 - (uint)(*pbVar13 >> 2)) + (uVar10 - 0x801);
      *pbVar12 = pbVar8[iVar15];
      pbVar12[1] = pbVar8[iVar15 + 1];
      pbVar12[2] = pbVar8[iVar15 + 2];
      goto LAB_000378b2;
    }
    pbVar13 = pbVar14 + uVar10 + 1;
    pbVar8 = param_1;
LAB_000377fc:
    do {
      if (uVar11 < 0x40) {
        if (uVar11 < 0x20) {
          uVar10 = uVar11 & 7;
          if (uVar10 == 0) {
            iVar15 = 7;
            pbVar2 = pbVar13;
            while( true ) {
              pbVar13 = pbVar2 + 1;
              if (*pbVar2 != 0) break;
              iVar15 = iVar15 + 0xff;
              pbVar2 = pbVar13;
            }
            uVar10 = (uint)*pbVar2 + iVar15;
          }
          pbVar2 = pbVar13 + 2;
          if (pbVar12 ==
              pbVar12 + -((uVar11 & 8) * 0x800 + (uint)(*pbVar13 >> 2) + (uint)pbVar13[1] * 0x40)) {
            *param_4 = (int)pbVar12 - (int)param_3;
            if (pbVar5 == pbVar2) {
              return 0;
            }
            if (pbVar5 <= pbVar2) {
              uVar10 = 0xfffffffc;
            }
            if (pbVar5 < pbVar2) {
              return uVar10;
            }
            return 0xfffffff8;
          }
          pbVar14 = pbVar12 + -((uVar11 & 8) * 0x800 + (uint)(*pbVar13 >> 2) +
                               (uint)pbVar13[1] * 0x40) + -0x4000;
        }
        else {
          uVar10 = uVar11 & 0x1f;
          if (uVar10 == 0) {
            iVar15 = 0x1f;
            pbVar2 = pbVar13;
            while( true ) {
              pbVar13 = pbVar2 + 1;
              if (*pbVar2 != 0) break;
              iVar15 = iVar15 + 0xff;
              pbVar2 = pbVar13;
            }
            uVar10 = (uint)*pbVar2 + iVar15;
          }
          pbVar2 = pbVar13 + 2;
          pbVar14 = pbVar12 + ~(uint)(*pbVar13 >> 2) + (uint)pbVar13[1] * -0x40;
        }
        if ((pbVar8 == (byte *)0x0) || (uVar10 != 1)) goto LAB_00037b7c;
        if ((pbVar2[-2] & 3) != 0 || uVar4 != 0) {
          if ((uVar4 < 4) && ((pbVar2[-2] & 3) == 0)) goto LAB_00037b0c;
          goto LAB_00037b7c;
        }
        if (*pbVar2 < 0x10) {
LAB_00037b0c:
          uVar11 = (uint)*pbVar2;
          if ((uVar11 - 1 < 0xf) && (iVar15 = uVar11 + uVar4, iVar15 + 3U < 0x10)) {
            *pbVar8 = *pbVar8 & 0xfc;
            bVar1 = *pbVar14;
            pbVar2[-2] = bVar1;
            if ((int)pbVar12 - (int)pbVar14 == 1) {
              pbVar2[-1] = bVar1;
            }
            else {
              pbVar2[-1] = pbVar14[1];
              if ((int)pbVar12 - (int)pbVar14 == 2) {
                bVar1 = *pbVar14;
              }
              else {
                bVar1 = pbVar14[2];
              }
            }
            *pbVar2 = bVar1;
            param_1 = pbVar8 + 2;
            if (uVar4 != 0) {
              FUN_0008b2f8(pbVar8 + 3,param_1);
            }
            pbVar8[2] = (char)iVar15 + 3;
            pbVar13 = pbVar2 + 1;
            *pbVar12 = *pbVar14;
            pbVar12[1] = pbVar14[1];
            pbVar12[2] = pbVar14[2];
            goto LAB_00037876;
          }
          goto LAB_00037b7c;
        }
        *pbVar8 = *pbVar8 & 0xfc | 3;
        bVar1 = *pbVar14;
        pbVar2[-3] = bVar1;
        if ((int)pbVar12 - (int)pbVar14 == 1) {
          pbVar2[-2] = bVar1;
        }
        else {
          pbVar2[-2] = pbVar14[1];
          if ((int)pbVar12 - (int)pbVar14 == 2) {
            bVar1 = *pbVar14;
          }
          else {
            bVar1 = pbVar14[2];
          }
        }
        pbVar2[-1] = bVar1;
        uVar4 = 3;
        uVar3 = 0;
        param_1 = pbVar2;
      }
      else {
        pbVar2 = pbVar13 + 1;
        iVar7 = ~((uVar11 & 0x1f) >> 2) + (uint)*pbVar13 * -8;
        uVar10 = (uVar11 >> 5) - 1;
        pbVar14 = pbVar12 + iVar7;
        if (((((pbVar8 != (byte *)0x0) && (uVar10 == 1)) && (3 < uVar4)) &&
            (((pbVar13[-1] & 3) == 0 && (uVar11 = (uint)pbVar13[1], uVar11 - 1 < 0xf)))) &&
           (iVar15 = uVar11 + uVar4, iVar15 + 3U < 0x10)) {
          bVar1 = *pbVar14;
          pbVar13[-1] = bVar1;
          if (iVar7 == -1) {
            *pbVar13 = bVar1;
            pbVar13[1] = bVar1;
          }
          else {
            *pbVar13 = pbVar14[1];
            if (iVar7 == -2) {
              bVar1 = *pbVar14;
            }
            else {
              bVar1 = pbVar14[2];
            }
            pbVar13[1] = bVar1;
          }
          *pbVar8 = (char)iVar15 + 3;
          pbVar13 = pbVar13 + 2;
          *pbVar12 = *pbVar14;
          pbVar12[1] = pbVar14[1];
          pbVar12[2] = pbVar14[2];
          param_1 = pbVar8;
LAB_00037876:
          uVar4 = iVar15 + 6;
          pbVar2 = pbVar12 + 3;
          goto LAB_0003797c;
        }
LAB_00037b7c:
        uVar3 = 0xffffffff;
        param_1 = pbVar2;
      }
      *pbVar12 = *pbVar14;
      pbVar2 = pbVar12 + 1;
      *pbVar2 = pbVar14[1];
      pbVar13 = pbVar14 + 2;
      do {
        pbVar9 = pbVar13 + 1;
        pbVar2 = pbVar2 + 1;
        *pbVar2 = *pbVar13;
        pbVar13 = pbVar9;
      } while (pbVar9 != pbVar14 + uVar10 + 2);
      pbVar2 = pbVar12 + uVar10 + 2;
      while (uVar3 == 0xffffffff) {
LAB_000378b2:
        pbVar8 = param_1 + -2;
        uVar4 = *pbVar8 & 3;
        if ((*pbVar8 & 3) == 0) break;
        uVar10 = uVar4;
LAB_000378c2:
        pbVar9 = param_1 + uVar10;
        pbVar14 = pbVar2 + -1;
        pbVar13 = param_1;
        do {
          pbVar12 = pbVar13 + 1;
          pbVar14 = pbVar14 + 1;
          *pbVar14 = *pbVar13;
          pbVar13 = pbVar12;
        } while (pbVar12 != pbVar9);
        pbVar12 = pbVar2 + uVar10;
        pbVar13 = param_1 + uVar10 + 1;
        if ((pbVar5 <= pbVar13) || (param_3 + iVar6 < pbVar12)) goto LAB_000378ea;
        bVar1 = *pbVar9;
        uVar11 = (uint)bVar1;
        if (0xf < uVar11) goto LAB_000377fc;
        iVar15 = (uint)(bVar1 >> 2) + (uint)pbVar9[1] * 4;
        pbVar14 = pbVar2 + ((uVar10 - 1) - iVar15);
        if ((pbVar8 == (byte *)0x0) || (uVar3 = uVar11 & 3, (bVar1 & 3) != 0)) {
LAB_000379ee:
          uVar3 = 0xffffffff;
        }
        else {
          uVar11 = (uint)pbVar9[2];
          if ((uVar4 != 1) || (uVar11 < 0x10)) {
            if ((0xe < uVar11 - 1) || (iVar7 = uVar11 + uVar4, 0xf < iVar7 + 2U)) goto LAB_000379ee;
            *pbVar8 = *pbVar8 & 0xfc;
            bVar1 = *pbVar14;
            param_1[uVar10 + 1] = bVar1;
            if (iVar15 != 0) {
              bVar1 = pbVar14[1];
            }
            param_1[uVar10 + 2] = bVar1;
            param_1 = pbVar8 + 2;
            if (uVar4 != 0) {
              FUN_0008b2f8(pbVar8 + 3,param_1);
            }
            uVar4 = iVar7 + 5;
            pbVar8[2] = (char)iVar7 + 2;
            pbVar13 = pbVar9 + 3;
            pbVar2 = pbVar12 + 2;
            *pbVar12 = *pbVar14;
            pbVar12[1] = pbVar14[1];
            goto LAB_0003797c;
          }
          *pbVar8 = *pbVar8 & 0xfc | 3;
          bVar1 = *pbVar14;
          *pbVar9 = bVar1;
          if (iVar15 == 0) {
            pbVar9[1] = bVar1;
            uVar3 = 0;
          }
          else {
            pbVar9[1] = pbVar14[1];
          }
          uVar4 = 3;
        }
        param_1 = pbVar9 + 2;
        pbVar2 = pbVar12 + 2;
        *pbVar12 = *pbVar14;
        pbVar12[1] = pbVar14[1];
      }
LAB_0003795e:
      pbVar12 = pbVar2;
      if ((pbVar5 <= param_1) || (param_3 + iVar6 < pbVar2)) {
LAB_000378ea:
        *param_4 = (int)pbVar12 - (int)param_3;
        return 0xfffffff9;
      }
      pbVar13 = param_1 + 1;
      uVar11 = (uint)*param_1;
    } while (0xf < uVar11);
    if (uVar11 == 0) {
      iVar15 = 0xf;
      pbVar8 = pbVar13;
      while( true ) {
        pbVar13 = pbVar8 + 1;
        if (*pbVar8 != 0) break;
        iVar15 = iVar15 + 0xff;
        pbVar8 = pbVar13;
      }
      uVar11 = (uint)*pbVar8 + iVar15;
    }
    uVar4 = uVar11 + 3;
LAB_0003797c:
    pbVar14 = pbVar13 + 3;
    *pbVar2 = *pbVar13;
    pbVar2[1] = pbVar13[1];
    pbVar8 = pbVar2 + 3;
    pbVar2[2] = pbVar13[2];
    uVar10 = uVar11;
  } while( true );
}
