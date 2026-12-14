// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block、FUN_0005288c、FUN_000a4760、LZCOUNT、FUN_000a4730，操作全局量 LAB_00052c0c、LAB_00052a76，根据条件分支处理，包含循环遍历。
// 名称：FUN_000529e0
// 地址：0x529e0
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00052b30) */
/* WARNING: Removing unreachable block (ram,0x00052b28) */
/* WARNING: Removing unreachable block (ram,0x00052b3a) */

int FUN_000529e0(int param_1,byte *param_2,int param_3,byte *param_4,short param_5,uint *param_6)

{
  short sVar1;
  bool bVar2;
  int iVar3;
  byte *pbVar4;
  uint uVar5;
  byte *pbVar6;
  int iVar7;
  byte *pbVar8;
  byte *pbVar9;
  byte *pbVar10;
  byte *pbVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  int local_28;
  int local_24;

  iVar13 = (int)param_5;
  if (param_1 == 0) {
    local_28 = iVar13 * 0x10000;
    if (param_2[6] == 1) {
      local_28 = iVar13 * -0x10000;
    }
    sVar1 = *(short *)(param_2 + 2);
    if ((*(short *)(param_2 + 4) != 0x7fff) &&
       (iVar13 = FUN_0005288c(local_28,(int)*(short *)param_2 << 0x10,
                              (int)*(short *)(param_2 + 4) << 0x10,1,&local_28), iVar13 != 0)) {
      return iVar13;
    }
    if (sVar1 == 0) {
      return -100;
    }
    iVar13 = FUN_000a4760(local_28,(int)sVar1 << 0x10,&local_24);
    if (iVar13 == 0) {
      local_24 = 7;
      uVar5 = 0xe1000000;
      uVar12 = 0;
LAB_00052c0c:
      iVar13 = uVar5 << (uVar12 & 0xff);
      if (iVar13 < -0x7fffffff) {
        iVar13 = -0x7fffffff;
      }
      goto LAB_00052a76;
    }
    iVar14 = -iVar13;
    if (iVar13 < 1) {
      iVar13 = iVar14;
    }
    else {
      iVar13 = iVar13 + -1;
    }
    uVar12 = LZCOUNT(iVar13) - 2;
    local_24 = (local_24 + 5) - uVar12;
    if ((int)uVar12 < 1) {
      iVar14 = iVar14 >> (2U - LZCOUNT(iVar13) & 0xff);
    }
    else {
      iVar14 = iVar14 << (uVar12 & 0xff);
    }
    if (local_24 < 6) {
      uVar12 = 6 - local_24;
      if (0x1e < (int)uVar12) {
        uVar12 = 0x1f;
      }
      uVar5 = (iVar14 >> (uVar12 & 0xff)) + 0xc2000000;
      local_24 = 6;
    }
    else {
      uVar12 = local_24 - 6;
      if (0x1e < (int)uVar12) {
        uVar12 = 0x1f;
      }
      uVar5 = (-0x3e000000 >> (uVar12 & 0xff)) + iVar14;
    }
    uVar12 = local_24 - 7;
    iVar13 = LZCOUNT(uVar5 ^ (int)uVar5 >> 0x1f);
    if (-1 < (int)uVar12) {
      if ((int)uVar12 < iVar13) goto LAB_00052c0c;
      if ((int)uVar5 < 1) {
        if (param_3 == 0) {
          iVar13 = -0x7fffffff;
          goto LAB_00052c20;
        }
        if (param_3 != 1) {
          return 0;
        }
        iVar13 = -0x7fffffff;
        goto LAB_00052a92;
      }
      if (param_3 != 0) {
        if (param_3 != 1) {
          return 0;
        }
        iVar13 = 0x7fffffff;
        goto LAB_00052cb0;
      }
      iVar13 = 0x7fffffff;
      goto LAB_00052c20;
    }
    if ((int)(7U - local_24) < 0x20 - iVar13) {
      iVar13 = (int)uVar5 >> (7U - local_24 & 0xff);
      if (iVar13 < -0x7fffffff) {
        iVar13 = -0x7fffffff;
      }
      goto LAB_00052a76;
    }
    if (param_3 == 0) {
      iVar13 = 0;
      goto LAB_00052c20;
    }
    if (param_3 != 1) {
      return 0;
    }
    iVar13 = 0;
LAB_00052cb0:
    uVar12 = (uint)*param_4;
    if (uVar12 != 0) {
      iVar14 = 2 - (int)(param_4 + 2);
      pbVar6 = param_4;
      do {
        pbVar8 = pbVar6 + iVar14;
        pbVar10 = pbVar6 + 2;
        pbVar4 = pbVar10 + iVar14;
        if (*(short *)pbVar10 * 0x10000 <= iVar13) {
          iVar7 = (int)*(short *)(pbVar6 + 4);
          if (iVar13 < iVar7 * 0x10000) {
            iVar3 = iVar7 - *(short *)pbVar10;
            iVar13 = iVar7 * 0x10000 - iVar13;
LAB_00052d42:
            iVar13 = FUN_000a4730(iVar13,iVar3 << 0x10);
            *param_6 = (int)((ulonglong)
                             ((longlong)(0x7fffffff - iVar13) *
                             (longlong)*(short *)(param_4 + 0xc + (int)pbVar4)) >> 0x10) * 2 +
                       (int)((ulonglong)
                             ((longlong)iVar13 * (longlong)*(short *)(param_4 + 0xc + (int)pbVar8))
                            >> 0x10) * 2;
            return 0;
          }
        }
        pbVar6 = pbVar10;
      } while (param_4 + 2 + uVar12 * 2 + -2 != pbVar10);
    }
LAB_00052aca:
    *param_6 = (int)*(short *)(param_4 + uVar12 * 2 + 0xc) << 0x10;
  }
  else {
    if (param_1 != 1) {
      return -100;
    }
    pbVar10 = param_2 + 2;
    pbVar6 = param_2 + 0xc;
    uVar12 = (uint)*param_2;
    iVar14 = 0;
    if (uVar12 == 0) {
LAB_00052a2e:
      if (iVar13 < *(short *)(pbVar6 + iVar14 * 2)) {
        if (iVar13 < 1) goto LAB_00052bcc;
        if (uVar12 != 0) {
          pbVar8 = pbVar6;
          do {
            pbVar9 = pbVar8 + (-0xc - (int)param_2);
            pbVar4 = pbVar8 + 2;
            pbVar11 = pbVar4 + (-0xc - (int)param_2);
            if (*(short *)pbVar8 <= iVar13) {
              sVar1 = *(short *)pbVar4;
              if (iVar13 < sVar1) {
                if (sVar1 == *(short *)pbVar8) goto LAB_00052d7a;
                iVar13 = sVar1 - iVar13;
                goto LAB_00052d96;
              }
            }
            pbVar8 = pbVar4;
          } while (pbVar6 + iVar14 * 2 != pbVar4);
        }
      }
LAB_00052a70:
      iVar13 = (int)*(short *)(pbVar10 + iVar14 * 2) << 0x10;
LAB_00052a76:
      if (param_3 != 0) {
        if (param_3 != 1) {
          return 0;
        }
        if (-0x1f000001 < iVar13) goto LAB_00052cb0;
LAB_00052a92:
        uVar12 = (uint)*param_4;
        if (uVar12 != 0) {
          pbVar6 = param_4 + 2;
          do {
            pbVar8 = pbVar6 + (-2 - (int)param_4);
            pbVar10 = pbVar6 + 2;
            pbVar4 = pbVar10 + (-2 - (int)param_4);
            if ((iVar13 <= *(short *)pbVar6 * 0x10000) &&
               (iVar14 = (int)*(short *)pbVar10, iVar14 * 0x10000 < iVar13)) {
              iVar3 = *(short *)pbVar6 - iVar14;
              iVar13 = iVar13 + iVar14 * -0x10000;
              goto LAB_00052d42;
            }
            pbVar6 = pbVar10;
          } while (param_4 + 2 + uVar12 * 2 != pbVar10);
        }
        goto LAB_00052aca;
      }
LAB_00052c20:
      iVar13 = -0xf800000 - (iVar13 >> 1);
    }
    else {
      iVar14 = (int)(short)(ushort)*param_2;
      bVar2 = false;
      pbVar8 = param_2 + 0xe;
      do {
        pbVar4 = pbVar8 + 2;
        if (*(short *)pbVar8 < 0) {
          bVar2 = true;
        }
        pbVar8 = pbVar4;
      } while (pbVar4 != param_2 + 0xe + uVar12 * 2);
      if (!bVar2) goto LAB_00052a2e;
      if (iVar13 <= *(short *)(pbVar6 + iVar14 * 2)) goto LAB_00052a70;
      if (iVar13 < 0) {
        pbVar8 = pbVar6;
LAB_00052d04:
        pbVar9 = pbVar8 + (-0xc - (int)param_2);
        pbVar4 = pbVar8 + 2;
        pbVar11 = pbVar4 + (-0xc - (int)param_2);
        if (*(short *)pbVar8 < iVar13) goto LAB_00052d1a;
        sVar1 = *(short *)pbVar4;
        if (iVar13 <= sVar1) goto LAB_00052d1a;
        if (*(short *)pbVar8 == sVar1) {
LAB_00052d7a:
          iVar13 = (int)*(short *)(pbVar10 + (int)pbVar9) << 0x10;
        }
        else {
          iVar13 = iVar13 - sVar1;
LAB_00052d96:
          iVar13 = FUN_000a4730(iVar13);
          iVar13 = (int)((ulonglong)
                         ((longlong)(0x7fffffff - iVar13) *
                         (longlong)*(short *)(pbVar10 + (int)pbVar11)) >> 0x10) * 2 +
                   (int)((ulonglong)((longlong)iVar13 * (longlong)*(short *)(pbVar10 + (int)pbVar9))
                        >> 0x10) * 2;
        }
        goto LAB_00052a76;
      }
LAB_00052bcc:
      iVar13 = 0;
      if (param_3 != 0) {
        if (param_3 != 1) {
          return 0;
        }
        iVar13 = -0x1f000000;
        goto LAB_00052cb0;
      }
    }
    uVar12 = (uint)((ulonglong)((longlong)iVar13 * (longlong)*(short *)(param_4 + 2)) >> 0x10);
    if ((int)(uVar12 ^ (int)uVar12 >> 0x1f) < 0x8000000) {
      uVar12 = uVar12 << 4;
    }
    else {
      uVar12 = ~((int)uVar12 >> 0x1f ^ 0x80000000U);
    }
    if (*(short *)(param_4 + 4) == 0x7fff) {
      *param_6 = uVar12;
      if (param_4[6] != 1) {
        return 0;
      }
    }
    else {
      iVar13 = FUN_0005288c(uVar12,(int)*(short *)param_4 << 0x10,
                            (int)*(short *)(param_4 + 4) << 0x10,0,param_6);
      if (iVar13 != 0) {
        return iVar13;
      }
      if (param_4[6] != 1) {
        return 0;
      }
      uVar12 = *param_6;
    }
    *param_6 = -uVar12;
  }
  return 0;
LAB_00052d1a:
  pbVar8 = pbVar4;
  if (pbVar6 + uVar12 * 2 == pbVar4) goto LAB_00052a70;
  goto LAB_00052d04;
}
