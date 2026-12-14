// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 av_log、FUN_0009d414、av_rescale、SBORROW4、snprintf，使用字符串 "Packet with invalid duration %d in stream %d "，并访问全局量 LAB_00067a2c，根据条件分支处理。
// 名称：FUN_00067794
// 地址：0x67794
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_00067794(int param_1,undefined4 *param_2,int param_3)

{
  longlong lVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  uint extraout_r2;
  uint extraout_r2_00;
  uint extraout_r2_01;
  uint extraout_r2_02;
  int iVar6;
  int extraout_r3;
  int extraout_r3_00;
  int extraout_r3_01;
  int extraout_r3_02;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  longlong lVar17;
  longlong lVar18;
  int local_80;
  int local_7c;
  char local_78 [4];
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 local_60;
  undefined4 uStack_5c;
  char local_58 [4];
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  char local_48 [4];
  undefined4 uStack_44;
  char local_40 [4];
  undefined4 uStack_3c;

  iVar4 = param_2[2];
  iVar6 = *(int *)(param_3 + 0x30);
  uVar10 = (uint)(0 < *(int *)(iVar4 + 0x9c));
  if ((int)uVar10 < (int)*(uint *)(iVar4 + 0xb0)) {
    uVar10 = *(uint *)(iVar4 + 0xb0);
  }
  if (iVar6 < 0) {
    if (*(int *)(iVar4 + 8) != 3) {
      av_log(param_1,0x18,"Packet with invalid duration %d in stream %d\n",iVar6,
             *(undefined4 *)(param_3 + 0x20));
      *(undefined4 *)(param_3 + 0x30) = 0;
      goto LAB_00067a2c;
    }
  }
  else if (iVar6 == 0) {
LAB_00067a2c:
    FUN_0009d414(param_1,&local_80,&local_7c,param_2,0);
    if ((local_7c != 0) && (local_80 != 0)) {
      lVar1 = (longlong)local_80 * (longlong)(int)param_2[0xb] *
              (longlong)*(int *)(param_2[2] + 0x70);
      uVar3 = av_rescale(1,0,(int)lVar1,(int)((ulonglong)lVar1 >> 0x20),
                         (longlong)(int)param_2[10] * (longlong)local_7c);
      *(undefined4 *)(param_3 + 0x30) = uVar3;
    }
  }
  uVar2 = *(uint *)(param_3 + 8);
  uVar5 = *(uint *)(param_3 + 0xc);
  if (uVar5 == 0x80000000 && uVar2 == 0) {
    uVar8 = *(uint *)(param_3 + 0x10);
    uVar9 = *(uint *)(param_3 + 0x14);
    if ((uVar9 != 0x80000000 || uVar8 != 0) && uVar10 == 0) {
      *(uint *)(param_3 + 8) = uVar8;
      *(uint *)(param_3 + 0xc) = uVar9;
      uVar2 = uVar8;
      uVar5 = uVar9;
LAB_000679fe:
      uVar10 = param_2[0x36];
      uVar11 = param_2[0x37];
      uVar8 = uVar2;
      uVar9 = uVar5;
      if ((uVar11 & 0x7fffffff) != 0 || uVar10 != 0) goto LAB_00067938;
      goto LAB_0006781a;
    }
    if ((uVar9 == 0x80000000 && uVar8 == 0) && uVar10 == 0) goto LAB_000679d6;
LAB_00067924:
    uVar10 = param_2[0x36];
    uVar11 = param_2[0x37];
    if ((uVar11 & 0x7fffffff) != 0 || uVar10 != 0) {
      uVar2 = 0;
      uVar5 = 0x80000000;
LAB_00067938:
      if (*(int *)(*(int *)(param_1 + 8) + 0x1c) << 0xe < 0) {
        if ((int)((uVar9 - uVar11) - (uint)(uVar8 < uVar10)) < 0 !=
            (SBORROW4(uVar9,uVar11) != SBORROW4(uVar9 - uVar11,(uint)(uVar8 < uVar10))))
        goto LAB_0006794e;
      }
      else if ((int)((uVar11 - uVar9) - (uint)(uVar10 < uVar8)) < 0 ==
               (SBORROW4(uVar11,uVar9) != SBORROW4(uVar11 - uVar9,(uint)(uVar10 < uVar8)))) {
LAB_0006794e:
        uVar3._0_1_ = '\0';
        uVar3._1_1_ = '\0';
        uVar3._2_1_ = '\0';
        uVar3._3_1_ = '\0';
        uVar14 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        uVar15 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        uVar16 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        local_78[0] = '\0';
        local_78[1] = '\0';
        local_78[2] = '\0';
        local_78[3] = '\0';
        uVar7 = *param_2;
        local_68 = 0;
        local_60 = 0;
        uStack_74 = uVar14;
        uStack_70 = uVar15;
        uStack_6c = uVar16;
        uStack_64 = uVar14;
        uStack_5c = uVar14;
        snprintf(local_78,0x20,"%lld",CONCAT44(uVar11,uVar10));
        uStack_50 = uVar15;
        uStack_4c = uVar16;
        local_48 = (char  [4])uVar3;
        uStack_44 = uVar14;
        local_40 = (char  [4])uVar3;
        uStack_3c = uVar14;
        if (*(int *)(param_3 + 0x14) == -0x80000000 && *(int *)(param_3 + 0x10) == 0) {
          builtin_strncpy(local_58,"NOPT",4);
          uStack_54._2_2_ = (undefined2)((uint)uVar14 >> 0x10);
          uStack_54 = CONCAT22(uStack_54._2_2_,0x53);
        }
        else {
          local_58 = (char  [4])uVar3;
          uStack_54 = uVar14;
          snprintf(local_58,0x20,"%lld",*(longlong *)(param_3 + 0x10));
        }
        av_log(param_1,0x10,
               "Application provided invalid, non monotonically increasing dts to muxer in stream %d: %s >= %s\n"
               ,uVar7,local_78,local_58);
        return 0xffffffea;
      }
      goto LAB_0006781a;
    }
  }
  else {
    uVar8 = *(uint *)(param_3 + 0x10);
    uVar9 = *(uint *)(param_3 + 0x14);
    if (((uVar5 & 0x7fffffff) == 0 && uVar2 == 0) &&
       (uVar10 == 0 && (uVar9 == 0x80000000 && uVar8 == 0))) {
LAB_000679d6:
      if (DAT_000ec280 == 0) {
        av_log(param_1,0x18,"Encoder did not produce proper pts, making some up.\n");
        DAT_000ec280 = 1;
      }
      uVar8 = param_2[4];
      uVar9 = param_2[5];
      *(uint *)(param_3 + 8) = uVar8;
      *(uint *)(param_3 + 0xc) = uVar9;
      *(uint *)(param_3 + 0x10) = uVar8;
      *(uint *)(param_3 + 0x14) = uVar9;
      uVar2 = uVar8;
      uVar5 = uVar9;
      if (uVar9 != 0x80000000 || uVar8 != 0) goto LAB_000679fe;
      goto LAB_00067924;
    }
    if (0x10 < (int)uVar10 || (uVar9 != 0x80000000 || uVar8 != 0)) {
      uVar10 = param_2[0x36];
      uVar11 = param_2[0x37];
      if ((uVar11 & 0x7fffffff) == 0 && uVar10 == 0) goto LAB_0006781a;
      goto LAB_00067938;
    }
    param_2[0x44] = uVar2;
    param_2[0x45] = uVar5;
    if (uVar10 == 0) {
      uVar8 = uVar2;
      uVar9 = uVar5;
    }
    else {
      iVar4 = param_2[0x46];
      iVar6 = param_2[0x47];
      if (iVar6 == -0x80000000 && iVar4 == 0) {
        uVar8 = *(int *)(param_3 + 0x30) * -uVar10;
        param_2[0x46] = uVar2 + uVar8;
        param_2[0x47] = uVar5 + ((int)uVar8 >> 0x1f) + (uint)CARRY4(uVar2,uVar8);
        if (uVar10 != 1) {
          iVar12 = param_2[0x48];
          iVar13 = param_2[0x49];
          if (iVar13 == iVar6 && iVar12 == iVar4) {
            uVar8 = *(int *)(param_3 + 0x30) * (1 - uVar10);
            param_2[0x48] = uVar2 + uVar8;
            param_2[0x49] = uVar5 + ((int)uVar8 >> 0x1f) + (uint)CARRY4(uVar2,uVar8);
            if (uVar10 != 2) {
              iVar4 = param_2[0x4a];
              iVar6 = param_2[0x4b];
              if (iVar6 == iVar13 && iVar4 == iVar12) {
                uVar8 = *(int *)(param_3 + 0x30) * (2 - uVar10);
                param_2[0x4a] = uVar2 + uVar8;
                param_2[0x4b] = uVar5 + ((int)uVar8 >> 0x1f) + (uint)CARRY4(uVar2,uVar8);
                if ((uVar10 != 3) && (param_2[0x4d] == iVar6 && param_2[0x4c] == iVar4)) {
                  uVar8 = *(int *)(param_3 + 0x30) * (3 - uVar10);
                  param_2[0x4c] = uVar2 + uVar8;
                  param_2[0x4d] = uVar5 + ((int)uVar8 >> 0x1f) + (uint)CARRY4(uVar2,uVar8);
                  if (uVar10 != 4) {
                    iVar4 = param_2[0x4e];
                    iVar6 = param_2[0x4f];
                    if (iVar6 == -0x80000000 && iVar4 == 0) {
                      uVar8 = *(int *)(param_3 + 0x30) * (4 - uVar10);
                      param_2[0x4e] = uVar2 + uVar8;
                      param_2[0x4f] = uVar5 + ((int)uVar8 >> 0x1f) + (uint)CARRY4(uVar2,uVar8);
                      if (uVar10 != 5) {
                        iVar12 = param_2[0x50];
                        iVar13 = param_2[0x51];
                        if (iVar13 == iVar6 && iVar12 == iVar4) {
                          uVar8 = *(int *)(param_3 + 0x30) * (5 - uVar10);
                          param_2[0x50] = uVar2 + uVar8;
                          param_2[0x51] = uVar5 + ((int)uVar8 >> 0x1f) + (uint)CARRY4(uVar2,uVar8);
                          if (uVar10 != 6) {
                            iVar4 = param_2[0x52];
                            iVar6 = param_2[0x53];
                            if (iVar6 == iVar13 && iVar4 == iVar12) {
                              uVar8 = *(int *)(param_3 + 0x30) * (6 - uVar10);
                              param_2[0x52] = uVar2 + uVar8;
                              param_2[0x53] =
                                   uVar5 + ((int)uVar8 >> 0x1f) + (uint)CARRY4(uVar2,uVar8);
                              if (uVar10 != 7) {
                                iVar12 = param_2[0x54];
                                iVar13 = param_2[0x55];
                                if (iVar13 == iVar6 && iVar12 == iVar4) {
                                  uVar8 = *(int *)(param_3 + 0x30) * (7 - uVar10);
                                  param_2[0x54] = uVar2 + uVar8;
                                  param_2[0x55] =
                                       uVar5 + ((int)uVar8 >> 0x1f) + (uint)CARRY4(uVar2,uVar8);
                                  if ((uVar10 != 8) &&
                                     (param_2[0x57] == iVar13 && param_2[0x56] == iVar12)) {
                                    uVar8 = *(int *)(param_3 + 0x30) * (8 - uVar10);
                                    param_2[0x56] = uVar2 + uVar8;
                                    param_2[0x57] =
                                         uVar5 + ((int)uVar8 >> 0x1f) + (uint)CARRY4(uVar2,uVar8);
                                    if (uVar10 != 9) {
                                      iVar4 = param_2[0x58];
                                      iVar6 = param_2[0x59];
                                      if (iVar6 == -0x80000000 && iVar4 == 0) {
                                        uVar8 = *(int *)(param_3 + 0x30) * (9 - uVar10);
                                        param_2[0x58] = uVar2 + uVar8;
                                        param_2[0x59] =
                                             uVar5 + ((int)uVar8 >> 0x1f) +
                                                     (uint)CARRY4(uVar2,uVar8);
                                        if (uVar10 != 10) {
                                          iVar12 = param_2[0x5a];
                                          iVar13 = param_2[0x5b];
                                          if (iVar13 == iVar6 && iVar12 == iVar4) {
                                            uVar8 = *(int *)(param_3 + 0x30) * (10 - uVar10);
                                            param_2[0x5a] = uVar2 + uVar8;
                                            param_2[0x5b] =
                                                 uVar5 + ((int)uVar8 >> 0x1f) +
                                                         (uint)CARRY4(uVar2,uVar8);
                                            if (uVar10 != 0xb) {
                                              iVar4 = param_2[0x5c];
                                              iVar6 = param_2[0x5d];
                                              if (iVar6 == iVar13 && iVar4 == iVar12) {
                                                uVar8 = *(int *)(param_3 + 0x30) * (0xb - uVar10);
                                                param_2[0x5c] = uVar2 + uVar8;
                                                param_2[0x5d] =
                                                     uVar5 + ((int)uVar8 >> 0x1f) +
                                                             (uint)CARRY4(uVar2,uVar8);
                                                if (uVar10 != 0xc) {
                                                  iVar12 = param_2[0x5e];
                                                  iVar13 = param_2[0x5f];
                                                  if (iVar13 == iVar6 && iVar12 == iVar4) {
                                                    uVar8 = *(int *)(param_3 + 0x30) *
                                                            (0xc - uVar10);
                                                    param_2[0x5e] = uVar2 + uVar8;
                                                    param_2[0x5f] =
                                                         uVar5 + ((int)uVar8 >> 0x1f) +
                                                                 (uint)CARRY4(uVar2,uVar8);
                                                    if ((uVar10 != 0xd) &&
                                                       (param_2[0x61] == iVar13 &&
                                                        param_2[0x60] == iVar12)) {
                                                      uVar8 = *(int *)(param_3 + 0x30) *
                                                              (0xd - uVar10);
                                                      param_2[0x60] = uVar2 + uVar8;
                                                      param_2[0x61] =
                                                           uVar5 + ((int)uVar8 >> 0x1f) +
                                                                   (uint)CARRY4(uVar2,uVar8);
                                                      if (uVar10 != 0xe) {
                                                        iVar4 = param_2[0x62];
                                                        iVar6 = param_2[99];
                                                        if (iVar6 == -0x80000000 && iVar4 == 0) {
                                                          uVar8 = *(int *)(param_3 + 0x30) *
                                                                  (0xe - uVar10);
                                                          param_2[0x62] = uVar2 + uVar8;
                                                          param_2[99] = uVar5 + ((int)uVar8 >> 0x1f)
                                                                                + (uint)CARRY4(uVar2
                                                  ,uVar8);
                                                  if ((uVar10 == 0x10) &&
                                                     (param_2[0x65] == iVar6 &&
                                                      param_2[100] == iVar4)) {
                                                    uVar8 = -*(int *)(param_3 + 0x30);
                                                    param_2[100] = uVar2 + uVar8;
                                                    param_2[0x65] =
                                                         uVar5 + ((int)uVar8 >> 0x1f) +
                                                                 (uint)CARRY4(uVar2,uVar8);
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      uVar8 = param_2[0x46];
      iVar4 = param_2[0x47];
      if ((int)((iVar4 - uVar5) - (uint)(uVar8 < uVar2)) < 0 !=
          (SBORROW4(iVar4,uVar5) != SBORROW4(iVar4 - uVar5,(uint)(uVar8 < uVar2)))) {
        param_2[0x46] = uVar2;
        param_2[0x47] = uVar5;
        param_2[0x44] = uVar8;
        param_2[0x45] = iVar4;
        if (uVar10 != 1) {
          uVar8 = param_2[0x48];
          iVar4 = param_2[0x49];
          if ((int)((iVar4 - uVar5) - (uint)(uVar8 < uVar2)) < 0 !=
              (SBORROW4(iVar4,uVar5) != SBORROW4(iVar4 - uVar5,(uint)(uVar8 < uVar2)))) {
            param_2[0x48] = uVar2;
            param_2[0x49] = uVar5;
            param_2[0x46] = uVar8;
            param_2[0x47] = iVar4;
            if (uVar10 != 2) {
              uVar8 = param_2[0x4a];
              iVar4 = param_2[0x4b];
              if ((int)((iVar4 - uVar5) - (uint)(uVar8 < uVar2)) < 0 !=
                  (SBORROW4(iVar4,uVar5) != SBORROW4(iVar4 - uVar5,(uint)(uVar8 < uVar2)))) {
                param_2[0x4a] = uVar2;
                param_2[0x4b] = uVar5;
                param_2[0x48] = uVar8;
                param_2[0x49] = iVar4;
                if (uVar10 != 3) {
                  uVar8 = param_2[0x4c];
                  iVar4 = param_2[0x4d];
                  if ((int)((iVar4 - uVar5) - (uint)(uVar8 < uVar2)) < 0 !=
                      (SBORROW4(iVar4,uVar5) != SBORROW4(iVar4 - uVar5,(uint)(uVar8 < uVar2)))) {
                    param_2[0x4c] = uVar2;
                    param_2[0x4d] = uVar5;
                    param_2[0x4a] = uVar8;
                    param_2[0x4b] = iVar4;
                    if (uVar10 != 4) {
                      uVar8 = param_2[0x4e];
                      iVar4 = param_2[0x4f];
                      if ((int)((iVar4 - uVar5) - (uint)(uVar8 < uVar2)) < 0 !=
                          (SBORROW4(iVar4,uVar5) != SBORROW4(iVar4 - uVar5,(uint)(uVar8 < uVar2))))
                      {
                        param_2[0x4e] = uVar2;
                        param_2[0x4f] = uVar5;
                        param_2[0x4c] = uVar8;
                        param_2[0x4d] = iVar4;
                        if (uVar10 != 5) {
                          uVar8 = param_2[0x50];
                          iVar4 = param_2[0x51];
                          if ((int)((iVar4 - uVar5) - (uint)(uVar8 < uVar2)) < 0 !=
                              (SBORROW4(iVar4,uVar5) !=
                              SBORROW4(iVar4 - uVar5,(uint)(uVar8 < uVar2)))) {
                            param_2[0x50] = uVar2;
                            param_2[0x51] = uVar5;
                            param_2[0x4e] = uVar8;
                            param_2[0x4f] = iVar4;
                            if (uVar10 != 6) {
                              uVar8 = param_2[0x52];
                              iVar4 = param_2[0x53];
                              if ((int)((iVar4 - uVar5) - (uint)(uVar8 < uVar2)) < 0 !=
                                  (SBORROW4(iVar4,uVar5) !=
                                  SBORROW4(iVar4 - uVar5,(uint)(uVar8 < uVar2)))) {
                                param_2[0x52] = uVar2;
                                param_2[0x53] = uVar5;
                                param_2[0x50] = uVar8;
                                param_2[0x51] = iVar4;
                                if (uVar10 != 7) {
                                  uVar8 = param_2[0x54];
                                  iVar4 = param_2[0x55];
                                  if ((int)((iVar4 - uVar5) - (uint)(uVar8 < uVar2)) < 0 !=
                                      (SBORROW4(iVar4,uVar5) !=
                                      SBORROW4(iVar4 - uVar5,(uint)(uVar8 < uVar2)))) {
                                    param_2[0x54] = uVar2;
                                    param_2[0x55] = uVar5;
                                    param_2[0x52] = uVar8;
                                    param_2[0x53] = iVar4;
                                    if (uVar10 != 8) {
                                      uVar8 = param_2[0x56];
                                      iVar4 = param_2[0x57];
                                      if ((int)((iVar4 - uVar5) - (uint)(uVar8 < uVar2)) < 0 !=
                                          (SBORROW4(iVar4,uVar5) !=
                                          SBORROW4(iVar4 - uVar5,(uint)(uVar8 < uVar2)))) {
                                        param_2[0x56] = uVar2;
                                        param_2[0x57] = uVar5;
                                        param_2[0x54] = uVar8;
                                        param_2[0x55] = iVar4;
                                        if (uVar10 != 9) {
                                          uVar8 = param_2[0x58];
                                          iVar4 = param_2[0x59];
                                          if ((int)((iVar4 - uVar5) - (uint)(uVar8 < uVar2)) < 0 !=
                                              (SBORROW4(iVar4,uVar5) !=
                                              SBORROW4(iVar4 - uVar5,(uint)(uVar8 < uVar2)))) {
                                            param_2[0x58] = uVar2;
                                            param_2[0x59] = uVar5;
                                            param_2[0x56] = uVar8;
                                            param_2[0x57] = iVar4;
                                            if (uVar10 != 10) {
                                              uVar8 = param_2[0x5a];
                                              iVar4 = param_2[0x5b];
                                              if ((int)((iVar4 - uVar5) - (uint)(uVar8 < uVar2)) < 0
                                                  != (SBORROW4(iVar4,uVar5) !=
                                                     SBORROW4(iVar4 - uVar5,(uint)(uVar8 < uVar2))))
                                              {
                                                param_2[0x5a] = uVar2;
                                                param_2[0x5b] = uVar5;
                                                param_2[0x58] = uVar8;
                                                param_2[0x59] = iVar4;
                                                if (uVar10 != 0xb) {
                                                  uVar8 = param_2[0x5c];
                                                  iVar4 = param_2[0x5d];
                                                  if ((int)((iVar4 - uVar5) - (uint)(uVar8 < uVar2))
                                                      < 0 != (SBORROW4(iVar4,uVar5) !=
                                                             SBORROW4(iVar4 - uVar5,
                                                                      (uint)(uVar8 < uVar2)))) {
                                                    param_2[0x5c] = uVar2;
                                                    param_2[0x5d] = uVar5;
                                                    param_2[0x5a] = uVar8;
                                                    param_2[0x5b] = iVar4;
                                                    if (uVar10 != 0xc) {
                                                      uVar8 = param_2[0x5e];
                                                      iVar4 = param_2[0x5f];
                                                      if ((int)((iVar4 - uVar5) -
                                                               (uint)(uVar8 < uVar2)) < 0 !=
                                                          (SBORROW4(iVar4,uVar5) !=
                                                          SBORROW4(iVar4 - uVar5,
                                                                   (uint)(uVar8 < uVar2)))) {
                                                        param_2[0x5e] = uVar2;
                                                        param_2[0x5f] = uVar5;
                                                        param_2[0x5c] = uVar8;
                                                        param_2[0x5d] = iVar4;
                                                        if (uVar10 != 0xd) {
                                                          uVar8 = param_2[0x60];
                                                          iVar4 = param_2[0x61];
                                                          if ((int)((iVar4 - uVar5) -
                                                                   (uint)(uVar8 < uVar2)) < 0 !=
                                                              (SBORROW4(iVar4,uVar5) !=
                                                              SBORROW4(iVar4 - uVar5,
                                                                       (uint)(uVar8 < uVar2)))) {
                                                            param_2[0x60] = uVar2;
                                                            param_2[0x61] = uVar5;
                                                            param_2[0x5e] = uVar8;
                                                            param_2[0x5f] = iVar4;
                                                            if (uVar10 != 0xe) {
                                                              uVar8 = param_2[0x62];
                                                              iVar4 = param_2[99];
                                                              if ((int)((iVar4 - uVar5) -
                                                                       (uint)(uVar8 < uVar2)) < 0 !=
                                                                  (SBORROW4(iVar4,uVar5) !=
                                                                  SBORROW4(iVar4 - uVar5,
                                                                           (uint)(uVar8 < uVar2))))
                                                              {
                                                                param_2[0x62] = uVar2;
                                                                param_2[99] = uVar5;
                                                                param_2[0x60] = uVar8;
                                                                param_2[0x61] = iVar4;
                                                                if (uVar10 == 0x10) {
                                                                  uVar10 = param_2[100];
                                                                  iVar4 = param_2[0x65];
                                                                  if ((int)((iVar4 - uVar5) -
                                                                           (uint)(uVar10 < uVar2)) <
                                                                      0 != (SBORROW4(iVar4,uVar5) !=
                                                                           SBORROW4(iVar4 - uVar5,
                                                                                    (uint)(uVar10 <
                                                  uVar2)))) {
                                                    param_2[100] = uVar2;
                                                    param_2[0x65] = uVar5;
                                                    param_2[0x62] = uVar10;
                                                    param_2[99] = iVar4;
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      uVar8 = param_2[0x44];
      uVar9 = param_2[0x45];
    }
    uVar10 = param_2[0x36];
    uVar11 = param_2[0x37];
    *(uint *)(param_3 + 0x10) = uVar8;
    *(uint *)(param_3 + 0x14) = uVar9;
    if ((uVar11 & 0x7fffffff) != 0 || uVar10 != 0) goto LAB_00067938;
LAB_0006781a:
    if ((int)((uVar5 - uVar9) - (uint)(uVar2 < uVar8)) < 0 !=
        (SBORROW4(uVar5,uVar9) != SBORROW4(uVar5 - uVar9,(uint)(uVar2 < uVar8))) &&
        ((uVar5 != 0x80000000 || uVar2 != 0) && (uVar9 != 0x80000000 || uVar8 != 0))) {
      uVar14._0_1_ = '\0';
      uVar14._1_1_ = '\0';
      uVar14._2_1_ = '\0';
      uVar14._3_1_ = '\0';
      uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uVar15 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uVar16 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      local_78[0] = '\0';
      local_78[1] = '\0';
      local_78[2] = '\0';
      local_78[3] = '\0';
      local_68 = 0;
      local_60 = 0;
      uStack_74 = uVar3;
      uStack_70 = uVar15;
      uStack_6c = uVar16;
      uStack_64 = uVar3;
      uStack_5c = uVar3;
      snprintf(local_78,0x20,"%lld",CONCAT44(uVar5,uVar2));
      uStack_50 = uVar15;
      uStack_4c = uVar16;
      local_48 = (char  [4])uVar14;
      uStack_44 = uVar3;
      local_40 = (char  [4])uVar14;
      uStack_3c = uVar3;
      if (*(int *)(param_3 + 0x14) == -0x80000000 && *(int *)(param_3 + 0x10) == 0) {
        builtin_strncpy(local_58,"NOPT",4);
        uStack_54._2_2_ = (undefined2)((uint)uVar3 >> 0x10);
        uStack_54 = CONCAT22(uStack_54._2_2_,0x53);
      }
      else {
        local_58 = (char  [4])uVar14;
        uStack_54 = uVar3;
        snprintf(local_58,0x20,"%lld",*(longlong *)(param_3 + 0x10));
      }
      av_log(param_1,0x10,"pts (%s) < dts (%s) in stream %d\n",local_78,local_58,*param_2);
      return 0xffffffea;
    }
  }
  iVar4 = param_2[2];
  param_2[0x36] = uVar8;
  param_2[0x37] = uVar9;
  param_2[4] = uVar8;
  param_2[5] = uVar9;
  if (*(int *)(iVar4 + 8) != 0) {
    if (*(int *)(iVar4 + 8) != 1) {
      return 0;
    }
    if (*(int *)(param_3 + 0x24) << 0x12 < 0) {
      iVar4 = *(int *)(*(int *)(param_3 + 0x18) + 0x4c);
    }
    else {
      iVar4 = av_get_audio_frame_duration(iVar4,*(undefined4 *)(param_3 + 0x1c));
    }
    if (iVar4 < 0) {
      return 0;
    }
    if (*(int *)(param_3 + 0x1c) == 0) {
      uVar2 = param_2[8];
      iVar12 = param_2[9];
      uVar10 = param_2[6];
      iVar6 = param_2[7];
      if ((iVar6 == iVar12 >> 1 && uVar10 == (uVar2 >> 1 | iVar12 << 0x1f)) &&
         (param_2[5] == 0 && param_2[4] == 0)) {
        return 0;
      }
    }
    else {
      uVar10 = param_2[6];
      iVar6 = param_2[7];
      uVar2 = param_2[8];
      iVar12 = param_2[9];
    }
    lVar1 = (longlong)iVar4 * (longlong)(int)param_2[0xb] + CONCAT44(iVar6,uVar10);
    uVar10 = (uint)lVar1;
    iVar4 = (int)((ulonglong)lVar1 >> 0x20);
    if (lVar1 < 0) {
      lVar18 = FUN_000adb1c(uVar10,iVar4,uVar2,iVar12);
      lVar17 = lVar18 + *(longlong *)(param_2 + 4);
      uVar10 = extraout_r2_02;
      iVar4 = extraout_r3_02;
      if (extraout_r2_02 != 0 || extraout_r3_02 != 0) {
        lVar1 = CONCAT44(extraout_r3_02 + iVar12 + (uint)CARRY4(extraout_r2_02,uVar2),
                         extraout_r2_02 + uVar2);
        *(longlong *)(param_2 + 4) = lVar18 + *(longlong *)(param_2 + 4) + -1;
        goto LAB_000678d2;
      }
    }
    else {
      if ((int)((iVar4 - iVar12) - (uint)(uVar10 < uVar2)) < 0 !=
          (SBORROW4(iVar4,iVar12) != SBORROW4(iVar4 - iVar12,(uint)(uVar10 < uVar2))))
      goto LAB_000678d2;
      lVar17 = FUN_000adb1c(uVar10,iVar4,uVar2,iVar12);
      lVar17 = lVar17 + *(longlong *)(param_2 + 4);
      uVar10 = extraout_r2;
      iVar4 = extraout_r3;
    }
    lVar1 = CONCAT44(iVar4,uVar10);
    *(longlong *)(param_2 + 4) = lVar17;
LAB_000678d2:
    *(longlong *)(param_2 + 6) = lVar1;
    return 0;
  }
  uVar10 = param_2[8];
  iVar6 = param_2[9];
  lVar1 = (longlong)*(int *)(iVar4 + 0x68) * (longlong)(int)param_2[0xb] +
          *(longlong *)(param_2 + 6);
  uVar2 = (uint)lVar1;
  iVar4 = (int)((ulonglong)lVar1 >> 0x20);
  if (lVar1 < 0) {
    lVar17 = FUN_000adb1c(uVar2,iVar4,uVar10);
    uVar2 = extraout_r2_01;
    iVar4 = extraout_r3_01;
    if (extraout_r2_01 != 0 || extraout_r3_01 != 0) {
      *(longlong *)(param_2 + 4) = lVar17 + CONCAT44(uVar9,uVar8) + -1;
      lVar1 = CONCAT44(iVar6 + extraout_r3_01 + (uint)CARRY4(uVar10,extraout_r2_01),
                       uVar10 + extraout_r2_01);
      goto LAB_00067acc;
    }
  }
  else {
    if ((int)((iVar4 - iVar6) - (uint)(uVar2 < uVar10)) < 0 !=
        (SBORROW4(iVar4,iVar6) != SBORROW4(iVar4 - iVar6,(uint)(uVar2 < uVar10))))
    goto LAB_00067acc;
    lVar17 = FUN_000adb1c(uVar2,iVar4,uVar10);
    uVar2 = extraout_r2_00;
    iVar4 = extraout_r3_00;
  }
  lVar1 = CONCAT44(iVar4,uVar2);
  *(longlong *)(param_2 + 4) = lVar17 + CONCAT44(uVar9,uVar8);
LAB_00067acc:
  *(longlong *)(param_2 + 6) = lVar1;
  return 0;
}
