// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00087090、FUN_000870d0、memcpy，操作全局量 LAB_0008752e、LAB_00087560，根据条件分支处理，包含循环遍历。
// 名称：FUN_000873f8
// 地址：0x873f8
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_000873f8(char *param_1,int *param_2,int *param_3,int param_4,uint param_5,int param_6,
                 int param_7,int param_8)

{
  char cVar1;
  char cVar2;
  short sVar3;
  undefined1 *puVar4;
  int *piVar5;
  int *piVar6;
  size_t __n;
  int iVar7;
  char *pcVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  undefined1 *puVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int local_d8;
  uint local_d0;
  int *local_cc;
  int local_c4;
  int local_c0;
  char *local_b8;
  int local_b4;
  int local_b0;
  int local_ac;
  int local_a8;
  int local_a4;
  int local_a0;
  undefined1 local_88;
  undefined1 local_87 [47];
  undefined1 local_58 [52];

  iVar11 = param_3[0x13];
  sVar3 = *(short *)((int)param_3 + 0x46);
  iVar9 = param_3[0x12];
  iVar16 = *param_3;
  if (param_5 == 0) {
    local_ac = param_3[0x14];
    local_c4 = param_3[0x1d];
    iVar15 = param_3[0x15];
    local_d0 = param_5;
    local_a8 = param_3[0x1c];
    uVar12 = (uint)(param_7 == 1);
    iVar17 = iVar15;
    local_c0 = local_c4;
    local_a4 = local_ac;
    local_a0 = local_a8;
  }
  else {
    iVar15 = param_3[0x19];
    local_ac = param_3[0x16];
    uVar12 = (uint)(param_7 == 1);
    if (param_5 == 1) {
      local_d0 = uVar12;
    }
    else {
      local_d0 = 0;
    }
    local_a4 = param_3[0x18];
    local_a8 = param_3[0x1e];
    local_a0 = param_3[0x1f];
    local_c4 = param_3[0x20];
    local_c0 = param_3[0x21];
    iVar17 = param_3[0x17];
  }
  if (param_3[0x10] == 0) {
    param_3[1] = 0;
  }
  if (param_8 != 0) {
    param_3[1] = 0;
  }
  if (0 < param_6) {
    iVar10 = param_3[1];
    piVar5 = param_3 + 4;
    if (param_5 == 0) {
      uVar12 = 0;
    }
    local_b4 = 0;
    local_b0 = 0;
    local_cc = param_2;
    local_b8 = param_1;
    do {
      piVar6 = local_cc + 1;
      iVar7 = *local_cc;
      if (iVar7 == 1) {
        __n = param_3[3];
      }
      else {
        __n = param_3[2];
      }
      iVar13 = (int)*local_b8;
      local_88 = (undefined1)(iVar13 >> (local_d0 & 0xff));
      if (uVar12 == 0) {
        local_d8 = param_3[0x1a];
        if (iVar10 == 0) {
          FUN_00087090(iVar13,piVar5,iVar16,0,iVar7);
        }
        else {
          local_58[0] = (undefined1)(iVar13 - (char)param_3[4] >> (local_d0 & 0xff));
          local_b4 = FUN_000870d0(local_58,local_ac,local_a4,local_a8,local_a0,param_5,param_7);
          FUN_00087090(iVar13,piVar5,iVar16,0,*local_cc);
        }
        if (1 < (int)__n) {
          pcVar8 = local_b8 + (__n - 1);
          do {
            cVar1 = *pcVar8;
            pcVar8 = pcVar8 + -1;
            if (iVar17 < (int)cVar1 - (int)*pcVar8) {
              *pcVar8 = cVar1 - (char)iVar17;
            }
          } while (local_b8 != pcVar8);
          if (1 < (int)__n) {
            pcVar8 = local_b8;
            do {
              cVar1 = *pcVar8;
              pcVar8 = pcVar8 + 1;
              if (iVar17 < (int)cVar1 - (int)*pcVar8) {
                *pcVar8 = cVar1 - (char)iVar17;
              }
            } while (local_b8 + (__n - 1) != pcVar8);
            goto LAB_0008752e;
          }
        }
      }
      else {
        local_d8 = param_3[0x1b];
        if (iVar10 == 0) {
          FUN_00087090(iVar13,piVar5,iVar16,0,iVar7);
        }
        else {
          local_58[0] = (undefined1)(iVar13 - (char)param_3[4] >> (local_d0 & 0xff));
          local_b4 = FUN_000870d0(local_58,local_ac,local_a4,local_a8,local_a0,param_5,param_7);
          FUN_00087090(iVar13,piVar5,iVar16,0,*local_cc);
        }
        if (1 < (int)__n) {
          pcVar8 = local_b8 + (__n - 1);
          do {
            cVar1 = *pcVar8;
            pcVar8 = pcVar8 + -1;
            if (iVar15 < (int)cVar1 - (int)*pcVar8) {
              *pcVar8 = cVar1 - (char)iVar15;
            }
          } while (local_b8 != pcVar8);
          if (1 < (int)__n) {
            pcVar8 = local_b8;
            do {
              cVar1 = *pcVar8;
              pcVar8 = pcVar8 + 1;
              if (iVar15 < (int)cVar1 - (int)*pcVar8) {
                *pcVar8 = cVar1 - (char)iVar15;
              }
            } while (local_b8 + (__n - 1) != pcVar8);
LAB_0008752e:
            puVar14 = &local_88;
            iVar10 = 1;
            pcVar8 = local_b8;
LAB_00087560:
            do {
              cVar1 = *pcVar8;
              pcVar8 = pcVar8 + 1;
              cVar2 = *pcVar8;
              puVar14 = puVar14 + 1;
              *puVar14 = (char)((int)cVar2 - (int)cVar1 >> (local_d0 & 0xff));
              iVar7 = FUN_000870d0(puVar14,iVar17,iVar15,local_c4,local_c0,param_5,param_7);
              local_d8 = local_d8 + iVar7;
              if (param_3[1] == 0) {
                iVar7 = *local_cc;
              }
              else {
                iVar7 = *local_cc;
                if (iVar7 == 0) {
                  if (iVar16 < 0) {
                    if (iVar10 < -iVar16) {
                      iVar13 = iVar10 * 3;
                      goto LAB_000875b4;
                    }
                  }
                  else if (iVar10 < iVar16) goto LAB_00087640;
                  iVar13 = iVar10 * 2 - iVar16;
                }
                else {
LAB_00087640:
                  iVar13 = iVar10;
                }
LAB_000875b4:
                local_58[iVar10] =
                     (char)((int)(char)(cVar2 - *(char *)((int)param_3 + iVar13 + 0x10)) >>
                           (local_d0 & 0xff));
              }
              FUN_00087090((int)cVar2,piVar5,iVar16,iVar10,iVar7);
              if (param_3[1] != 0) {
                puVar4 = local_58 + iVar10;
                iVar10 = iVar10 + 1;
                iVar7 = FUN_000870d0(puVar4,local_ac,local_a4,local_a8,local_a0,param_5,param_7);
                local_b4 = local_b4 + iVar7;
                if ((int)__n <= iVar10) break;
                goto LAB_00087560;
              }
              iVar10 = iVar10 + 1;
            } while (iVar10 < (int)__n);
          }
        }
      }
      if (local_b0 == 0) {
        if (param_3[1] != 0 &&
            (local_b4 *
             (sVar3 + 0x8000 +
             (int)((ulonglong)((longlong)iVar9 * (longlong)(iVar11 << 0xf)) >> 0x20) * 2) >> 0xe) +
            1 >> 1 < local_d8) goto LAB_00087602;
LAB_00087678:
        param_3[1] = 0;
        *(undefined4 *)(param_4 + local_b0 * 4) = 0;
        memcpy(local_b8,&local_88,__n);
      }
      else {
        if ((local_d8 <= local_b4) || (param_3[1] == 0)) goto LAB_00087678;
LAB_00087602:
        *(undefined4 *)(param_4 + local_b0 * 4) = 1;
        memcpy(local_b8,local_58,__n);
      }
      local_b8 = local_b8 + __n;
      param_3[1] = 1;
      local_b0 = local_b0 + 1;
      iVar10 = 1;
      local_cc = piVar6;
    } while (param_2 + param_6 != piVar6);
  }
  return;
}
