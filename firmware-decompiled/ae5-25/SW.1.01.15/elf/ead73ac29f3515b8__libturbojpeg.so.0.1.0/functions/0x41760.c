// 功能：实现 tjDecodeYUVPlanes：解析输入并执行相应处理流程；调用 builtin_strncpy、memcpy、_setjmp、putenv、FUN_0001ef1c，使用字符串 "Invalid h"，并访问全局量 DAT_000621d4，根据条件分支处理。
// 名称：tjDecodeYUVPlanes
// 地址：0x41760
// 组件：libturbojpeg.so.0.1.0
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
tjDecodeYUVPlanes(int param_1,int *param_2,int param_3,uint param_4,int param_5,int param_6,
                 int param_7,uint param_8,uint param_9,uint param_10)

{
  undefined1 auVar1 [16];
  undefined8 uVar2;
  ulonglong uVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined4 *puVar8;
  void *pvVar9;
  undefined8 *puVar10;
  int iVar11;
  int *piVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  undefined4 uVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  uint uVar21;
  uint uVar22;
  size_t sVar23;
  undefined8 *puVar24;
  uint uVar25;
  int *piVar26;
  int *piVar27;
  undefined4 *puVar28;
  undefined4 uVar29;
  size_t __size;
  uint uVar30;
  undefined4 *puVar31;
  int iVar32;
  uint uVar33;
  int iVar34;
  bool bVar35;
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined4 local_120;
  undefined8 *local_114;
  int *local_f0;
  undefined4 local_d0;
  undefined4 uStack_cc;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 local_a0 [4];
  undefined8 local_80;
  undefined4 uStack_7c;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  int aiStack_50 [11];

  local_120 = 0;
  local_114 = (undefined8 *)0x0;
  if (param_1 == 0) {
    DAT_000621d4 = CONCAT13(DAT_000621d4._3_1_,0x656c);
    builtin_strncpy(s_No_error_000621c8,"Invalid h",9);
    s_No_error_000621c8_9._0_1_ = 'a';
    s_No_error_000621c8_9._1_1_ = 'n';
    s_No_error_000621c8_9._2_1_ = 'd';
    return 0xffffffff;
  }
  local_a0[0] = 0;
  local_a0[1] = 0;
  iVar19 = param_1 + 0x178;
  *(undefined4 *)(param_1 + 0x55c) = 0;
  local_c8 = 0;
  uStack_c0 = 0;
  local_a0[2] = 0;
  local_78 = 0;
  uStack_70 = 0;
  local_a0[3] = 0;
  local_80 = 0;
  local_b8 = 0;
  local_b0 = 0;
  local_a8 = 0;
  local_68 = 0;
  local_60 = 0;
  local_58 = 0;
  if (-1 < *(int *)(param_1 + 0x560) << 0x1e) {
    local_120 = 0xffffffff;
    memcpy(s_No_error_000621c8,
           "tjDecodeYUVPlanes(): Instance has not been initialized for decompression",0x49);
    iVar20 = *(int *)(param_1 + 0x18c);
    goto joined_r0x00041882;
  }
  if ((((param_2 == (int *)0x0) || (*param_2 == 0)) || (5 < param_4 || param_5 == 0)) ||
     (((param_6 < 1 || param_7 < 0 || ((int)param_8 < 1 || 0xb < param_9)) ||
      ((param_4 != 3 && ((param_2[1] == 0 || (param_2[2] == 0)))))))) {
    local_120 = 0xffffffff;
    builtin_strncpy(s_No_error_000621c8,"tjDecodeY",9);
    s_No_error_000621c8_9._0_1_ = 'U';
    s_No_error_000621c8_9._1_1_ = 'V';
    s_No_error_000621c8_9._2_1_ = 'P';
    DAT_000621d4._0_1_ = 'l';
    DAT_000621d4._1_1_ = 'a';
    DAT_000621d4._2_1_ = 'n';
    DAT_000621d4._3_1_ = 'e';
    DAT_000621d8._0_1_ = 's';
    DAT_000621d8._1_1_ = '(';
    DAT_000621d8._2_1_ = ')';
    DAT_000621d8._3_1_ = ':';
    DAT_000621dc._0_1_ = ' ';
    DAT_000621dc._1_1_ = 'I';
    DAT_000621dc._2_1_ = 'n';
    DAT_000621dc._3_1_ = 'v';
    DAT_000621e0._0_1_ = 'a';
    DAT_000621e0._1_1_ = 'l';
    DAT_000621e0._2_1_ = 'i';
    DAT_000621e0._3_1_ = 'd';
    DAT_000621e4._0_1_ = ' ';
    DAT_000621e4._1_1_ = 'a';
    DAT_000621e4._2_1_ = 'r';
    DAT_000621e4._3_1_ = 'g';
    DAT_000621e8._0_1_ = 'u';
    DAT_000621e8._1_1_ = 'm';
    DAT_000621e8._2_1_ = 'e';
    DAT_000621e8._3_1_ = 'n';
    DAT_000621ec = CONCAT22(DAT_000621ec._2_2_,0x74);
  }
  else {
    iVar20 = _setjmp((__jmp_buf_tag *)(param_1 + 0x3d0));
    if (iVar20 == 0) {
      if (param_9 == 0xb) {
        local_120 = 0xffffffff;
        builtin_strncpy(s_No_error_000621c8,"tjDecodeY",9);
        s_No_error_000621c8_9._0_1_ = 'U';
        s_No_error_000621c8_9._1_1_ = 'V';
        s_No_error_000621c8_9._2_1_ = 'P';
        DAT_000621d4._0_1_ = 'l';
        DAT_000621d4._1_1_ = 'a';
        DAT_000621d4._2_1_ = 'n';
        DAT_000621d4._3_1_ = 'e';
        DAT_000621d8._0_1_ = 's';
        DAT_000621d8._1_1_ = '(';
        DAT_000621d8._2_1_ = ')';
        DAT_000621d8._3_1_ = ':';
        DAT_000621dc._0_1_ = ' ';
        DAT_000621dc._1_1_ = 'C';
        DAT_000621dc._2_1_ = 'a';
        DAT_000621dc._3_1_ = 'n';
        DAT_000621e0._0_1_ = 'n';
        DAT_000621e0._1_1_ = 'o';
        DAT_000621e0._2_1_ = 't';
        DAT_000621e0._3_1_ = ' ';
        DAT_000621e4._0_1_ = 'd';
        DAT_000621e4._1_1_ = 'e';
        DAT_000621e4._2_1_ = 'c';
        DAT_000621e4._3_1_ = 'o';
        DAT_000621e8._0_1_ = 'd';
        DAT_000621e8._1_1_ = 'e';
        DAT_000621e8._2_1_ = ' ';
        DAT_000621e8._3_1_ = 'Y';
        DAT_000621ec._0_1_ = 'U';
        DAT_000621ec._1_1_ = 'V';
        DAT_000621ec._2_1_ = ' ';
        DAT_000621ec._3_1_ = 'i';
        DAT_000621f0._0_1_ = 'm';
        DAT_000621f0._1_1_ = 'a';
        DAT_000621f0._2_1_ = 'g';
        DAT_000621f0._3_1_ = 'e';
        DAT_000621f4._0_1_ = 's';
        DAT_000621f4._1_1_ = ' ';
        DAT_000621f4._2_1_ = 'i';
        DAT_000621f4._3_1_ = 'n';
        DAT_000621f8._0_1_ = 't';
        DAT_000621f8._1_1_ = 'o';
        DAT_000621f8._2_1_ = ' ';
        DAT_000621f8._3_1_ = 'C';
        DAT_000621fc._0_1_ = 'M';
        DAT_000621fc._1_1_ = 'Y';
        DAT_000621fe = 'K';
        DAT_000621fc_1._2_1_ = ' ';
        DAT_00062200._0_1_ = 'p';
        DAT_00062200._1_1_ = 'i';
        DAT_00062200._2_1_ = 'x';
        DAT_00062200._3_1_ = 'e';
        DAT_00062204._0_1_ = 'l';
        DAT_00062204._1_1_ = 's';
        DAT_00062204._2_1_ = '.';
        DAT_00062204._3_1_ = '\0';
      }
      else {
        if (param_7 == 0) {
          param_7 = *(int *)(&DAT_00051918 + param_9 * 4) * param_6;
        }
        *(int *)(param_1 + 0x194) = param_6;
        *(uint *)(param_1 + 0x198) = param_8;
        if ((int)(param_10 << 0x1c) < 0) {
          putenv("JSIMD_FORCEMMX=1");
        }
        else if ((int)(param_10 << 0x1b) < 0) {
          putenv("JSIMD_FORCESSE=1");
        }
        else if ((int)(param_10 << 0x1a) < 0) {
          putenv("JSIMD_FORCESSE2=1");
        }
        *(undefined8 *)(param_1 + 0x1a8) = 0x100000001;
        if (param_4 == 3) {
          *(undefined4 *)(param_1 + 0x2c0) = 1;
          *(undefined4 *)(param_1 + 0x19c) = 1;
          uVar16 = 0x54;
          *(undefined4 *)(param_1 + 0x1a0) = 1;
        }
        else {
          uVar16 = 0xfc;
          *(undefined4 *)(param_1 + 0x2c0) = 3;
          *(undefined4 *)(param_1 + 0x19c) = 3;
          *(undefined4 *)(param_1 + 0x1a0) = 3;
        }
        puVar8 = (undefined4 *)(*(code *)**(undefined4 **)(param_1 + 0x17c))(iVar19,1,uVar16);
        iVar20 = *(int *)(param_1 + 0x19c);
        *(undefined4 **)(param_1 + 0x250) = puVar8;
        if (0 < iVar20) {
          puVar8[1] = 0;
          puVar8[5] = 0;
          puVar8[6] = 0;
          puVar8[4] = 0;
          iVar17 = (&DAT_000518e8)[param_4];
          uVar21 = (&DAT_00051900)[param_4];
          iVar32 = iVar17 + 7;
          if (-1 < iVar17) {
            iVar32 = iVar17;
          }
          uVar22 = uVar21 & ~((int)uVar21 >> 0x20);
          if ((int)uVar21 < 0) {
            uVar22 = uVar21 + 7;
          }
          *puVar8 = 1;
          puVar8[2] = iVar32 >> 3;
          puVar8[3] = (int)uVar22 >> 3;
          *(undefined4 **)(param_1 + 0x2c4) = puVar8;
          if (iVar20 != 1) {
            puVar8[0x17] = 1;
            puVar8[0x18] = 1;
            puVar8[0x16] = 1;
            puVar8[0x1a] = 1;
            puVar8[0x1b] = 1;
            puVar8[0x19] = 1;
            puVar8[0x15] = 2;
            *(undefined4 **)(param_1 + 0x2c8) = puVar8 + 0x15;
            if (iVar20 != 2) {
              puVar8[0x2c] = 1;
              puVar8[0x2d] = 1;
              puVar8[0x2b] = 2;
              puVar8[0x2f] = 1;
              puVar8[0x30] = 1;
              puVar8[0x2e] = 1;
              puVar8[0x2a] = 3;
              *(undefined4 **)(param_1 + 0x2cc) = puVar8 + 0x2a;
              if (iVar20 != 3) {
                puVar8[0x41] = 1;
                puVar8[0x42] = 1;
                puVar8[0x40] = 3;
                puVar8[0x44] = 1;
                puVar8[0x45] = 1;
                puVar8[0x43] = 1;
                puVar8[0x3f] = 4;
                *(undefined4 **)(param_1 + 0x2d0) = puVar8 + 0x3f;
              }
            }
          }
        }
        *(undefined4 *)(param_1 + 0x24c) = 8;
        if (*(int *)(param_1 + 0x21c) == 0) {
          uVar16 = FUN_0001ef1c(iVar19);
          *(undefined4 *)(param_1 + 0x21c) = uVar16;
        }
        if (*(int *)(param_1 + 0x220) == 0) {
          uVar16 = FUN_0001ef1c(iVar19);
          *(undefined4 *)(param_1 + 0x220) = uVar16;
        }
        puVar8 = *(undefined4 **)(param_1 + 0x330);
        uVar29 = puVar8[1];
        puVar8[1] = &LAB_0003f0b4_1;
        uVar16 = *puVar8;
        *puVar8 = &DAT_0003f0b9;
        FUN_00022330(iVar19,1);
        puVar8 = *(undefined4 **)(param_1 + 0x330);
        puVar8[1] = uVar29;
        *puVar8 = uVar16;
        iVar20 = FUN_0003f3fc(param_1 + 0x1a4,param_1 + 0x1c0,param_9,param_10);
        if (iVar20 == -1) {
          local_120 = 0xffffffff;
        }
        else {
          *(undefined4 *)(param_1 + 0x1c4) = 0;
          *(undefined4 *)(param_1 + 0x30c) = 0x3f;
          FUN_0002c7bc(iVar19);
          (*(code *)**(undefined4 **)(param_1 + 0x33c))(iVar19);
          iVar32 = *(int *)(param_1 + 0x2ac);
          iVar20 = *(int *)(param_1 + 0x2b0);
          uVar21 = (iVar20 + param_8) - 1 & -iVar20;
          if (param_7 == 0) {
            param_7 = *(int *)(&DAT_00051918 + param_9 * 4) * *(int *)(param_1 + 0x1e8);
          }
          __size = uVar21 * 4;
          local_114 = malloc(__size);
          if (local_114 == (undefined8 *)0x0) {
LAB_00041fb6:
            local_120 = 0xffffffff;
            builtin_strncpy(s_No_error_000621c8,"tjDecodeY",9);
            s_No_error_000621c8_9._0_1_ = 'U';
            s_No_error_000621c8_9._1_1_ = 'V';
            s_No_error_000621c8_9._2_1_ = 'P';
            DAT_000621d4._0_1_ = 'l';
            DAT_000621d4._1_1_ = 'a';
            DAT_000621d4._2_1_ = 'n';
            DAT_000621d4._3_1_ = 'e';
            DAT_000621d8._0_1_ = 's';
            DAT_000621d8._1_1_ = '(';
            DAT_000621d8._2_1_ = ')';
            DAT_000621d8._3_1_ = ':';
            DAT_000621dc._0_1_ = ' ';
            DAT_000621dc._1_1_ = 'M';
            DAT_000621dc._2_1_ = 'e';
            DAT_000621dc._3_1_ = 'm';
            DAT_000621e0._0_1_ = 'o';
            DAT_000621e0._1_1_ = 'r';
            DAT_000621e0._2_1_ = 'y';
            DAT_000621e0._3_1_ = ' ';
            DAT_000621e4._0_1_ = 'a';
            DAT_000621e4._1_1_ = 'l';
            DAT_000621e4._2_1_ = 'l';
            DAT_000621e4._3_1_ = 'o';
            DAT_000621e8._0_1_ = 'c';
            DAT_000621e8._1_1_ = 'a';
            DAT_000621e8._2_1_ = 't';
            DAT_000621e8._3_1_ = 'i';
            DAT_000621ec._0_1_ = 'o';
            DAT_000621ec._1_1_ = 'n';
            DAT_000621ec._2_1_ = ' ';
            DAT_000621ec._3_1_ = 'f';
            DAT_000621f0._0_1_ = 'a';
            DAT_000621f0._1_1_ = 'i';
            DAT_000621f0._2_1_ = 'l';
            DAT_000621f0._3_1_ = 'u';
            DAT_000621f4 = CONCAT13(DAT_000621f4._3_1_,0x6572);
          }
          else {
            if (0 < (int)param_8) {
              if ((param_10 & 2) == 0) {
                uVar22 = 0;
                if (2 < param_8 - 1) {
                  auVar40._8_8_ = SUB168((undefined1  [16])0x0,8);
                  auVar40._0_8_ = 0x400000004;
                  auVar36._8_8_ = 0x300000002;
                  auVar36._0_8_ = 0x100000000;
                  auVar4._8_8_ = CONCAT44(param_7,param_7);
                  auVar4._0_8_ = CONCAT44(param_7,param_7);
                  uVar22 = 0;
                  puVar10 = local_114;
                  do {
                    uVar22 = uVar22 + 1;
                    auVar37 = VectorAdd(auVar36,*(undefined1 (*) [16])(auVar40 << 0x40 | auVar40),4)
                    ;
                    auVar41 = VectorMultiplyAccumulate(auVar36,auVar4,4,0);
                    *puVar10 = auVar41._0_8_;
                    puVar10[1] = auVar41._8_8_;
                    puVar10 = puVar10 + 2;
                    auVar36 = auVar37;
                  } while (param_8 >> 2 != uVar22);
                  uVar22 = param_8 & 0xfffffffc;
                  if ((param_8 & 3) == 0) goto LAB_00041b64;
                }
                *(uint *)((int)local_114 + uVar22 * 4) = param_5 + uVar22 * param_7;
                if ((int)(uVar22 + 1) < (int)param_8) {
                  iVar17 = uVar22 * param_7 + param_7;
                  *(int *)((int)local_114 + uVar22 * 4 + 4) = param_5 + iVar17;
                  if ((int)(uVar22 + 2) < (int)param_8) {
                    *(int *)((int)local_114 + uVar22 * 4 + 8) = param_7 + iVar17 + param_5;
                  }
                }
              }
              else {
                if (param_8 - 1 < 3) {
                  uVar22 = 0;
                }
                else {
                  auVar37._8_8_ = SUB168((undefined1  [16])0x0,8);
                  auVar37._0_8_ = 0x400000004;
                  auVar41._8_8_ = SUB168((undefined1  [16])0x0,8);
                  auVar41._0_8_ = 0xffffffffffffffff;
                  auVar6._8_8_ = CONCAT44(param_7,param_7);
                  auVar6._0_8_ = CONCAT44(param_7,param_7);
                  auVar39._8_8_ = 0x300000002;
                  auVar39._0_8_ = 0x100000000;
                  auVar7._8_8_ = CONCAT44(param_8,param_8);
                  auVar7._0_8_ = CONCAT44(param_8,param_8);
                  uVar22 = 0;
                  puVar10 = local_114;
                  do {
                    uVar22 = uVar22 + 1;
                    auVar40 = VectorAdd(auVar39,*(undefined1 (*) [16])(auVar37 << 0x40 | auVar37),4)
                    ;
                    auVar39 = VectorSub(auVar7,auVar39,4);
                    auVar39 = VectorAdd(auVar39,*(undefined1 (*) [16])(auVar41 << 0x40 | auVar41),4)
                    ;
                    auVar39 = VectorMultiplyAccumulate(auVar39,auVar6,4,0);
                    *puVar10 = auVar39._0_8_;
                    puVar10[1] = auVar39._8_8_;
                    puVar10 = puVar10 + 2;
                    auVar39 = auVar40;
                  } while (param_8 >> 2 != uVar22);
                  uVar22 = param_8 & 0xfffffffc;
                  if ((param_8 & 3) == 0) goto LAB_00041b64;
                }
                *(uint *)((int)local_114 + uVar22 * 4) =
                     param_7 * ((param_8 - uVar22) + -1) + param_5;
                if ((int)(uVar22 + 1) < (int)param_8) {
                  *(uint *)((int)local_114 + uVar22 * 4 + 4) =
                       param_7 * ((param_8 - (uVar22 + 1)) + -1) + param_5;
                  if ((int)(uVar22 + 2) < (int)param_8) {
                    *(uint *)((int)local_114 + uVar22 * 4 + 8) =
                         param_7 * ((param_8 - (uVar22 + 2)) + -1) + param_5;
                  }
                }
              }
            }
LAB_00041b64:
            if ((int)param_8 < (int)uVar21) {
              sVar23 = param_8 * 4;
              iVar13 = (param_8 + 0x3fffffff) * 4;
              iVar34 = iVar13 + 4;
              bVar35 = SBORROW4(sVar23,iVar34);
              iVar17 = sVar23 - iVar34;
              if ((int)sVar23 < iVar34) {
                bVar35 = SBORROW4(sVar23 - 4,__size);
                iVar17 = (sVar23 - 4) + uVar21 * -4;
              }
              puVar8 = (undefined4 *)(iVar13 + (int)local_114);
              if (~param_8 + uVar21 < 8 || iVar17 < 0 != bVar35) {
                do {
                  *(undefined4 *)((int)local_114 + sVar23) = *puVar8;
                  sVar23 = sVar23 + 4;
                } while (__size != sVar23);
              }
              else {
                puVar24 = (undefined8 *)(sVar23 + (int)local_114);
                uVar22 = uVar21 - param_8;
                uVar16 = *(undefined4 *)((int)local_114 + (param_8 + 0x3fffffff) * 4);
                uVar2 = CONCAT44(uVar16,uVar16);
                puVar10 = puVar24 + (uVar22 >> 2) * 2;
                do {
                  *puVar24 = uVar2;
                  puVar24[1] = uVar2;
                  puVar24 = puVar24 + 2;
                } while (puVar24 != puVar10);
                iVar17 = param_8 + (uVar22 & 0xfffffffc);
                if ((((uVar22 & 0xfffffffc) != uVar22) &&
                    (*(undefined4 *)((int)local_114 + iVar17 * 4) = *puVar8,
                    iVar17 + 1 < (int)uVar21)) &&
                   (*(undefined4 *)((int)local_114 + iVar17 * 4 + 4) = *puVar8,
                   iVar17 + 2 < (int)uVar21)) {
                  *(undefined4 *)((int)local_114 + iVar17 * 4 + 8) = *puVar8;
                }
              }
            }
            iVar17 = *(int *)(param_1 + 0x19c);
            if (0 < iVar17) {
              iVar34 = *(int *)(param_1 + 0x250);
              local_f0 = param_2 + -1;
              iVar13 = 0;
              do {
                uVar33 = *(uint *)(iVar34 + 0xc);
                uVar22 = *(int *)(iVar34 + 0x1c) * 8 + 0xf;
                uVar30 = uVar22 & 0xfffffff0;
                pvVar9 = malloc(uVar33 * uVar30 + 0x10);
                *(void **)((int)local_a0 + iVar13 * 4 + -0x28) = pvVar9;
                if (pvVar9 == (void *)0x0) goto LAB_00041fb6;
                puVar10 = malloc(uVar33 << 2);
                *(undefined8 **)((int)local_a0 + iVar13 * 4) = puVar10;
                if (puVar10 == (undefined8 *)0x0) goto LAB_00041fb6;
                if (0 < (int)uVar33) {
                  uVar25 = (int)pvVar9 + 0xfU & 0xfffffff0;
                  if (uVar33 - 1 < 3) {
                    uVar22 = 0;
                  }
                  else {
                    auVar1._8_8_ = SUB168((undefined1  [16])0x0,8);
                    auVar1._0_8_ = 0x400000004;
                    uVar3 = CONCAT44(uVar22,uVar22) & 0xfffffff0fffffff0;
                    auVar5._8_8_ = uVar3;
                    auVar5._0_8_ = uVar3;
                    auVar38._8_8_ = 0x300000002;
                    auVar38._0_8_ = 0x100000000;
                    puVar24 = puVar10;
                    do {
                      auVar37 = VectorAdd(auVar38,*(undefined1 (*) [16])(auVar1 << 0x40 | auVar1),4)
                      ;
                      auVar41 = VectorMultiplyAccumulate(auVar38,auVar5,4,0);
                      *puVar24 = auVar41._0_8_;
                      puVar24[1] = auVar41._8_8_;
                      puVar24 = puVar24 + 2;
                      auVar38 = auVar37;
                    } while (puVar24 != puVar10 + (uVar33 >> 2) * 2);
                    uVar22 = uVar33 & 0xfffffffc;
                    if ((uVar33 & 3) == 0) goto LAB_00041cd8;
                  }
                  *(uint *)((int)puVar10 + uVar22 * 4) = uVar25 + uVar30 * uVar22;
                  if ((int)(uVar22 + 1) < (int)uVar33) {
                    iVar14 = uVar30 * uVar22 + uVar30;
                    *(uint *)((int)puVar10 + uVar22 * 4 + 4) = uVar25 + iVar14;
                    if ((int)(uVar22 + 2) < (int)uVar33) {
                      *(uint *)((int)puVar10 + uVar22 * 4 + 8) = iVar14 + uVar30 + uVar25;
                    }
                  }
                }
LAB_00041cd8:
                iVar14 = FUN_0004e700(*(int *)(iVar34 + 8) * ((iVar32 + param_6) - 1U & -iVar32),
                                      iVar32);
                aiStack_50[iVar13] = iVar14;
                iVar11 = FUN_0004e700(uVar21 * uVar33,iVar20);
                piVar12 = malloc(iVar11 * 4);
                aiStack_50[iVar13 + -10] = (int)piVar12;
                if (piVar12 == (int *)0x0) goto LAB_00041fb6;
                local_f0 = local_f0 + 1;
                iVar18 = *local_f0;
                if (0 < iVar11) {
                  if (param_3 == 0) {
                    piVar27 = piVar12;
                    do {
                      piVar26 = piVar27 + 1;
                      *piVar27 = iVar18;
                      iVar18 = iVar18 + iVar14;
                      piVar27 = piVar26;
                    } while (piVar26 != piVar12 + iVar11);
                  }
                  else {
                    iVar15 = *(int *)(param_3 + iVar13 * 4);
                    piVar27 = piVar12;
                    if (iVar15 == 0) {
                      iVar15 = iVar14;
                    }
                    do {
                      piVar26 = piVar27 + 1;
                      *piVar27 = iVar18;
                      iVar18 = iVar18 + iVar15;
                      piVar27 = piVar26;
                    } while (piVar26 != piVar12 + iVar11);
                  }
                }
                iVar13 = iVar13 + 1;
                iVar34 = iVar34 + 0x54;
              } while (iVar13 != iVar17);
            }
            if (0 < (int)uVar21) {
              iVar32 = 0;
              while( true ) {
                iVar13 = *(int *)(param_1 + 0x250);
                local_d0 = 0;
                uStack_cc = 0;
                if (0 < iVar17) {
                  iVar17 = 0;
                  while( true ) {
                    iVar34 = *(int *)(iVar13 + 0xc);
                    iVar13 = iVar13 + 0x54;
                    uVar29 = *(undefined4 *)((int)local_a0 + iVar17 * 4);
                    uVar16 = FUN_0004e700(iVar32 * iVar34,iVar20);
                    piVar12 = aiStack_50 + iVar17;
                    iVar20 = iVar17 + -10;
                    iVar17 = iVar17 + 1;
                    FUN_0003bdec(aiStack_50[iVar20],uVar16,uVar29,0,iVar34,*piVar12);
                    if (*(int *)(param_1 + 0x19c) <= iVar17) break;
                    iVar20 = *(int *)(param_1 + 0x2b0);
                  }
                  iVar20 = *(int *)(param_1 + 0x2b0);
                }
                (**(code **)(*(int *)(param_1 + 0x33c) + 4))
                          (iVar19,local_a0,&local_d0,iVar20,(void *)((int)local_114 + iVar32 * 4),
                           &uStack_cc,iVar20);
                iVar20 = *(int *)(param_1 + 0x2b0);
                iVar32 = iVar32 + iVar20;
                if ((int)uVar21 <= iVar32) break;
                iVar17 = *(int *)(param_1 + 0x19c);
              }
            }
            thunk_FUN_0001eee0(iVar19);
          }
        }
      }
    }
    else {
      local_120 = 0xffffffff;
    }
  }
  iVar20 = *(int *)(param_1 + 0x18c);
joined_r0x00041882:
  if (200 < iVar20) {
    thunk_FUN_0001eee0(iVar19);
  }
  if (local_114 != (undefined8 *)0x0) {
    free(local_114);
  }
  puVar8 = (undefined4 *)((int)&local_a8 + 4);
  puVar31 = &uStack_cc;
  puVar28 = &uStack_7c;
  do {
    puVar8 = puVar8 + 1;
    if ((void *)*puVar8 != (void *)0x0) {
      free((void *)*puVar8);
    }
    puVar31 = puVar31 + 1;
    if ((void *)*puVar31 != (void *)0x0) {
      free((void *)*puVar31);
    }
    puVar28 = puVar28 + 1;
    if ((void *)*puVar28 != (void *)0x0) {
      free((void *)*puVar28);
    }
  } while (&uStack_7c != puVar8);
  if (*(int *)(param_1 + 0x55c) == 0) {
    return local_120;
  }
  return 0xffffffff;
}
