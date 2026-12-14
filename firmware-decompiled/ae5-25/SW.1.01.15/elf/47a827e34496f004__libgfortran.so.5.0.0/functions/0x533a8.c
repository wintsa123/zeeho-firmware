// 功能：实现 _gfortran_matmul_i1：中止执行流程或报告断言失败；调用 _gfortran_runtime_error、array、__assert_fail、GFC_DESCRIPTOR_RANK、_gfortran_size0，使用字符串 "Array bound mismatch for dimension 1 of array…"，并访问全局量 LAB_000546fa，根据条件分支处理。
// 名称：_gfortran_matmul_i1
// 地址：0x533a8
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: register */

void _gfortran_matmul_i1(int *param_1,undefined4 *param_2,undefined4 *param_3,uint param_4,
                        undefined4 param_5,code *param_6)

{
  undefined8 uVar1;
  undefined1 auVar2 [16];
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  char *pcVar9;
  char *pcVar10;
  char *pcVar11;
  char *pcVar12;
  char *pcVar13;
  char *pcVar14;
  char *pcVar15;
  char *pcVar16;
  char cVar17;
  char cVar18;
  char cVar19;
  char cVar20;
  char cVar21;
  char cVar22;
  char cVar23;
  char cVar24;
  char cVar25;
  char cVar26;
  char cVar27;
  char cVar28;
  char cVar29;
  char cVar30;
  char cVar31;
  char cVar32;
  undefined2 uVar33;
  undefined4 uVar34;
  undefined4 uVar35;
  uint uVar36;
  size_t __size;
  void *__ptr;
  int iVar37;
  char *pcVar38;
  undefined4 uVar39;
  uint uVar40;
  int iVar41;
  int iVar42;
  char *pcVar43;
  uint uVar44;
  int iVar45;
  char *pcVar46;
  int iVar47;
  char *pcVar48;
  char cVar49;
  char *pcVar50;
  int iVar51;
  uint uVar52;
  int iVar53;
  int iVar54;
  int iVar55;
  int iVar56;
  char *pcVar57;
  int iVar58;
  char cVar59;
  int iVar60;
  int iVar61;
  int iVar62;
  uint uVar63;
  char *pcVar64;
  char *pcVar65;
  uint uVar66;
  uint uVar67;
  int iVar68;
  int iVar69;
  int iVar70;
  int iVar71;
  char cVar72;
  int iVar73;
  uint uVar74;
  int iVar75;
  char cVar76;
  int iVar77;
  char cVar78;
  char *pcVar79;
  char cVar80;
  int iVar81;
  char cVar82;
  char cVar83;
  int iVar84;
  bool bVar85;
  bool bVar86;
  uint in_fpscr;
  float fVar87;
  float fVar88;
  float fVar89;
  float fVar90;
  undefined1 auVar91 [16];
  char *local_228;
  char *local_224;
  char *local_220;
  char *local_21c;
  char *local_218;
  char *local_214;
  char *local_210;
  char *local_20c;
  char *local_208;
  int local_204;
  char *local_1f0;
  char *local_1ec;
  char *local_1e8;
  char *local_1e4;
  char *local_1e0;
  char *local_1dc;
  char *local_1d8;
  int local_1d4;
  char *local_1d0;
  char *local_1cc;
  char *local_1c8;
  char *local_1c4;
  char *local_1c0;
  char *local_1bc;
  uint local_1b8;
  char *local_1b0;
  char *local_1ac;
  char *local_1a8;
  char *local_1a4;
  char *local_19c;
  int local_194;
  int local_190;
  int local_18c;
  int local_188;
  uint local_180;
  uint local_178;
  int local_174;
  uint local_170;
  int local_168;
  uint local_164;
  char *local_160;
  int local_154;
  int local_138;
  int local_130;
  char *local_118;
  char *local_114;
  char *local_110;
  char *local_10c;
  char *local_108;
  int local_104;
  int local_100;
  int local_fc;
  int local_f8;
  char *local_f4;
  uint local_f0;
  char *local_ec;
  int local_e8;
  int local_e4;
  uint local_48;
  uint local_44;
  uint local_40;
  int local_3c;
  int iStack_38;
  int local_34;

  cVar49 = *(char *)(param_2 + 4);
  if (cVar49 == '\x02') {
    if (*param_1 == 0) {
      if (*(char *)(param_3 + 4) != '\x01') goto LAB_000546fa;
      param_1[8] = param_2[8] - param_2[7];
      param_1[6] = 1;
      param_1[7] = 0;
      goto LAB_000545fa;
    }
    if (DAT_000c49cc == 0) goto LAB_00053428;
    if (*(char *)(param_3 + 4) != '\x01') goto LAB_00054814;
    local_178 = (param_1[8] + 1) - param_1[7];
    if ((param_2[8] + 1) - param_2[7] != local_178) {
                    /* WARNING: Subroutine does not return */
      _gfortran_runtime_error("Array bound mismatch for dimension 1 of array (%ld/%ld) ",local_178);
    }
  }
  else {
    if (*(char *)(param_3 + 4) != '\x02') {
                    /* WARNING: Subroutine does not return */
      __assert_fail("GFC_DESCRIPTOR_RANK (a) == 2 || GFC_DESCRIPTOR_RANK (b) == 2",
                    "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libgfortran/generated/matmul_i1.c"
                    ,0x99a,"matmul_i1");
    }
    if (*param_1 == 0) {
      if (cVar49 == '\x01') {
        param_1[8] = param_3[0xb] - param_3[10];
        param_1[6] = 1;
        param_1[7] = 0;
      }
      else {
LAB_000546fa:
        iVar77 = param_3[0xb];
        iVar73 = (param_2[8] + 1) - param_2[7];
        iVar81 = param_3[10];
        param_1[8] = iVar73 + -1;
        param_1[6] = 1;
        param_1[7] = 0;
        param_1[9] = iVar73;
        param_1[10] = 0;
        param_1[0xb] = iVar77 - iVar81;
      }
LAB_000545fa:
      uVar39 = _gfortran_size0(param_1);
      iVar81 = FUN_000229a8(uVar39,1);
      cVar49 = *(char *)(param_2 + 4);
      local_178 = (param_2[8] + 1) - param_2[7];
      param_1[1] = 0;
      *param_1 = iVar81;
    }
    else {
      if (DAT_000c49cc != 0) {
        if (cVar49 != '\x01') {
LAB_00054814:
          local_178 = (param_2[8] + 1) - param_2[7];
          uVar40 = (param_1[8] + 1) - param_1[7];
          if (local_178 != uVar40) {
                    /* WARNING: Subroutine does not return */
            _gfortran_runtime_error
                      ("Array bound mismatch for dimension 1 of array (%ld/%ld) ",uVar40,local_178);
          }
          if ((param_3[0xb] + 1) - param_3[10] != (param_1[0xb] + 1) - param_1[10]) {
                    /* WARNING: Subroutine does not return */
            _gfortran_runtime_error("Array bound mismatch for dimension 2 of array (%ld/%ld) ");
          }
          goto LAB_00053432;
        }
        if ((param_3[0xb] + 1) - param_3[10] != (param_1[8] + 1) - param_1[7]) {
                    /* WARNING: Subroutine does not return */
          _gfortran_runtime_error("Array bound mismatch for dimension 1 of array (%ld/%ld) ");
        }
      }
LAB_00053428:
      local_178 = (param_2[8] + 1) - param_2[7];
    }
  }
LAB_00053432:
  iVar81 = param_1[6];
  if ((char)param_1[4] == '\x01') {
    local_168 = iVar81;
  }
  else {
    local_168 = param_1[9];
  }
  if (cVar49 == '\x01') {
    iVar77 = param_2[6];
    local_164 = 1;
    local_138 = 1;
  }
  else {
    local_138 = param_2[9];
    iVar77 = param_2[6];
    local_164 = local_178;
    local_178 = (param_2[0xb] + 1) - param_2[10];
  }
  uVar40 = (param_3[8] + 1) - param_3[7];
  if (uVar40 != local_178) {
    uVar36 = uVar40;
    if ((int)uVar40 < 1) {
      uVar36 = local_178;
    }
    if (0 < (int)uVar36) {
                    /* WARNING: Subroutine does not return */
      _gfortran_runtime_error
                ("Incorrect extent in argument B in MATMUL intrinsic in dimension 1: is %ld, should be %ld"
                 ,uVar40,local_178);
    }
  }
  if (*(char *)(param_3 + 4) == '\x01') {
    iVar73 = param_3[6];
    local_154 = 0x100;
    local_170 = 1;
  }
  else {
    local_154 = param_3[9];
    iVar73 = param_3[6];
    local_170 = (param_3[0xb] + 1) - param_3[10];
  }
  pcVar64 = (char *)*param_2;
  pcVar79 = (char *)*param_3;
  bVar85 = iVar81 == 1;
  pcVar65 = (char *)*param_1;
  if (param_4 != 0 && bVar85) {
    if ((iVar77 != 1 && local_138 != 1) || (local_154 != 1 && iVar73 != 1)) goto LAB_000534de;
    fVar90 = (float)VectorSignedToFloat(param_5,(byte)(in_fpscr >> 0x16) & 3);
    fVar87 = (float)VectorSignedToFloat(local_164,(byte)(in_fpscr >> 0x16) & 3);
    fVar88 = (float)VectorSignedToFloat(local_178,(byte)(in_fpscr >> 0x16) & 3);
    fVar89 = (float)VectorSignedToFloat(local_170,(byte)(in_fpscr >> 0x16) & 3);
    if (fVar90 * fVar90 * fVar90 < fVar87 * fVar88 * fVar89) {
      iStack_38 = local_138;
      if (iVar77 != 1) {
        iStack_38 = iVar77;
      }
      local_34 = local_154;
      if (iVar73 != 1) {
        local_34 = iVar73;
      }
      iVar68 = iStack_38;
      if (0 < iStack_38) {
        iVar68 = local_34;
      }
      local_44 = local_170;
      local_48 = local_164;
      local_40 = local_178;
      local_3c = local_168;
      if (0 < iVar68) {
        bVar86 = local_168 == 0;
        iVar68 = local_168;
        if (0 < local_168) {
          iVar68 = local_164 - 1;
          bVar86 = local_164 == 1;
        }
        if (!bVar86 && iVar68 < 0 == (0 < local_168 && SBORROW4(local_164,1))) {
          uVar40 = local_170;
          if (1 < (int)local_170) {
            uVar40 = local_178;
          }
          if (1 < (int)uVar40) {
            if (param_6 == (code *)0x0) {
                    /* WARNING: Subroutine does not return */
              __assert_fail("gemm != NULL",
                            "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libgfortran/generated/matmul_i1.c"
                            ,0xa3c,"matmul_i1");
            }
            if ((param_4 & 2) == 0) {
              if (iVar77 == 1) {
                pcVar79 = "N";
              }
              else {
                pcVar79 = "T";
              }
            }
            else {
              pcVar79 = "C";
            }
            if ((param_4 & 4) == 0) {
              if (iVar73 == 1) {
                pcVar64 = "N";
              }
              else {
                pcVar64 = "T";
              }
            }
            else {
              pcVar64 = "C";
            }
            (*param_6)(pcVar79,pcVar64,&local_48,&local_44);
            return;
          }
        }
      }
    }
  }
  if (bVar85 && iVar77 == 1) {
    if (iVar73 == 1) {
      iVar81 = local_168 + 1;
      if (0 < (int)local_170) {
        uVar39 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        uVar34 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        uVar35 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        iVar73 = ~(uint)pcVar65 + iVar81;
        uVar40 = local_164 & 0xfffffff0;
        iVar77 = 1;
        pcVar50 = pcVar65;
        do {
          if (0 < (int)local_164) {
            if (local_164 - 1 < 0xf) {
              iVar68 = 1;
            }
            else {
              uVar36 = (uVar40 - 0x10 >> 4) + 1 & 3;
              pcVar57 = pcVar50;
              if (uVar36 == 0) goto LAB_000536e8;
              if (uVar36 != 1) {
                if (uVar36 != 2) {
                  pcVar50[0] = '\0';
                  pcVar50[1] = '\0';
                  pcVar50[2] = '\0';
                  pcVar50[3] = '\0';
                  *(undefined4 *)(pcVar50 + 4) = uVar39;
                  *(undefined4 *)(pcVar50 + 8) = uVar34;
                  *(undefined4 *)(pcVar50 + 0xc) = uVar35;
                  pcVar57 = pcVar50 + 0x10;
                }
                pcVar57[0] = '\0';
                pcVar57[1] = '\0';
                pcVar57[2] = '\0';
                pcVar57[3] = '\0';
                *(undefined4 *)(pcVar57 + 4) = uVar39;
                *(undefined4 *)(pcVar57 + 8) = uVar34;
                *(undefined4 *)(pcVar57 + 0xc) = uVar35;
                pcVar57 = pcVar57 + 0x10;
              }
              pcVar57[0] = '\0';
              pcVar57[1] = '\0';
              pcVar57[2] = '\0';
              pcVar57[3] = '\0';
              *(undefined4 *)(pcVar57 + 4) = uVar39;
              *(undefined4 *)(pcVar57 + 8) = uVar34;
              *(undefined4 *)(pcVar57 + 0xc) = uVar35;
              for (pcVar57 = pcVar57 + 0x10; pcVar57 != pcVar50 + uVar40; pcVar57 = pcVar57 + 0x40)
              {
LAB_000536e8:
                pcVar57[0] = '\0';
                pcVar57[1] = '\0';
                pcVar57[2] = '\0';
                pcVar57[3] = '\0';
                *(undefined4 *)(pcVar57 + 4) = uVar39;
                *(undefined4 *)(pcVar57 + 8) = uVar34;
                *(undefined4 *)(pcVar57 + 0xc) = uVar35;
                pcVar57[0x10] = '\0';
                pcVar57[0x11] = '\0';
                pcVar57[0x12] = '\0';
                pcVar57[0x13] = '\0';
                *(undefined4 *)(pcVar57 + 0x14) = uVar39;
                *(undefined4 *)(pcVar57 + 0x18) = uVar34;
                *(undefined4 *)(pcVar57 + 0x1c) = uVar35;
                pcVar57[0x20] = '\0';
                pcVar57[0x21] = '\0';
                pcVar57[0x22] = '\0';
                pcVar57[0x23] = '\0';
                *(undefined4 *)(pcVar57 + 0x24) = uVar39;
                *(undefined4 *)(pcVar57 + 0x28) = uVar34;
                *(undefined4 *)(pcVar57 + 0x2c) = uVar35;
                pcVar57[0x30] = '\0';
                pcVar57[0x31] = '\0';
                pcVar57[0x32] = '\0';
                pcVar57[0x33] = '\0';
                *(undefined4 *)(pcVar57 + 0x34) = uVar39;
                *(undefined4 *)(pcVar57 + 0x38) = uVar34;
                *(undefined4 *)(pcVar57 + 0x3c) = uVar35;
              }
              if (uVar40 == local_164) goto LAB_000537de;
              iVar68 = uVar40 + 1;
            }
            pcVar50[(int)(pcVar65 + iVar73 + (iVar68 - iVar81))] = '\0';
            if (iVar68 + 1 <= (int)local_164) {
              pcVar50[(int)(pcVar65 + iVar73 + ((iVar68 + 1) - iVar81))] = '\0';
              if (iVar68 + 2 <= (int)local_164) {
                pcVar50[(int)(pcVar65 + iVar73 + ((iVar68 + 2) - iVar81))] = '\0';
                if (iVar68 + 3 <= (int)local_164) {
                  pcVar50[(int)(pcVar65 + iVar73 + ((iVar68 + 3) - iVar81))] = '\0';
                  if (iVar68 + 4 <= (int)local_164) {
                    pcVar50[(int)(pcVar65 + iVar73 + ((iVar68 + 4) - iVar81))] = '\0';
                    if (iVar68 + 5 <= (int)local_164) {
                      pcVar50[(int)(pcVar65 + iVar73 + ((iVar68 + 5) - iVar81))] = '\0';
                      if (iVar68 + 6 <= (int)local_164) {
                        pcVar50[(int)(pcVar65 + iVar73 + ((iVar68 + 6) - iVar81))] = '\0';
                        if (iVar68 + 7 <= (int)local_164) {
                          pcVar50[(int)(pcVar65 + iVar73 + ((iVar68 + 7) - iVar81))] = '\0';
                          if (iVar68 + 8 <= (int)local_164) {
                            pcVar50[(int)(pcVar65 + iVar73 + ((iVar68 + 8) - iVar81))] = '\0';
                            if (iVar68 + 9 <= (int)local_164) {
                              pcVar50[(int)(pcVar65 + iVar73 + ((iVar68 + 9) - iVar81))] = '\0';
                              if (iVar68 + 10 <= (int)local_164) {
                                pcVar50[(int)(pcVar65 + iVar73 + ((iVar68 + 10) - iVar81))] = '\0';
                                if (iVar68 + 0xb <= (int)local_164) {
                                  pcVar50[(int)(pcVar65 + iVar73 + ((iVar68 + 0xb) - iVar81))] =
                                       '\0';
                                  if (iVar68 + 0xc <= (int)local_164) {
                                    pcVar50[(int)(pcVar65 + iVar73 + ((iVar68 + 0xc) - iVar81))] =
                                         '\0';
                                    if (iVar68 + 0xd <= (int)local_164) {
                                      pcVar43 = (char *)(iVar68 + 0xe);
                                      pcVar57 = pcVar43;
                                      if ((int)pcVar43 <= (int)local_164) {
                                        pcVar57 = pcVar65 + ((int)pcVar43 - iVar81);
                                      }
                                      pcVar50[(int)(pcVar65 + iVar73 + ((iVar68 + 0xd) - iVar81))] =
                                           '\0';
                                      if ((int)pcVar43 <= (int)local_164) {
                                        pcVar50[(int)(pcVar57 + iVar73)] = '\0';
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
LAB_000537de:
          iVar77 = iVar77 + 1;
          pcVar50 = pcVar50 + local_168;
        } while (iVar77 != local_170 + 1);
      }
      if (local_170 == 0 || (local_178 == 0 || local_164 == 0)) {
        return;
      }
      iVar77 = local_138;
      if (local_138 == 1) {
        iVar77 = local_168;
      }
      __size = local_154 + iVar77 * 0x100;
      if (0xffff < (int)__size) {
        __size = 0x10000;
      }
      __ptr = malloc(__size);
      if ((int)local_170 < 1) {
LAB_00021410:
        free(__ptr);
        return;
      }
      iVar73 = local_138 + 1;
      iVar53 = local_138 * 0x100;
      iVar77 = local_138 * 2;
      iVar68 = local_154 + 1;
      iVar54 = local_154 * 4;
      local_e4 = local_154;
      local_e8 = local_168 * 3;
      iVar45 = local_168 * 4;
      local_130 = local_168;
      local_f0 = 0;
      local_ec = pcVar79;
      do {
        uVar40 = local_170 - local_f0;
        iVar55 = local_f0 + 1;
        if (0x1ff < (int)uVar40) {
          uVar40 = 0x200;
        }
        uVar36 = uVar40 & 3;
        if (-1 < (int)-uVar40) {
          uVar36 = -(-uVar40 & 3);
        }
        if (0 < (int)local_178) {
          local_110 = local_ec + local_154;
          local_10c = local_110 + local_154;
          iVar56 = (uVar40 - uVar36) + iVar55;
          local_108 = local_10c + local_154;
          local_118 = pcVar79 + ((local_154 * iVar56 + 1) - iVar68);
          local_f4 = pcVar64 + (local_138 - iVar73);
          local_fc = -local_138;
          local_114 = local_ec;
          local_104 = local_138;
          local_1b8 = 1;
          local_100 = iVar77;
          local_f8 = iVar77 + 1;
          do {
            uVar44 = (local_178 + 1) - local_1b8;
            if (0xff < (int)uVar44) {
              uVar44 = 0x100;
            }
            uVar63 = uVar44 & 1;
            if ((int)uVar44 < 0) {
              uVar63 = -uVar63;
            }
            if (0 < (int)local_164) {
              iVar51 = (uVar44 - uVar63) + local_1b8;
              iVar60 = uVar44 + local_1b8 + -1;
              local_180 = 1;
              local_160 = pcVar65 + (1 - iVar81);
              do {
                uVar67 = (local_164 + 1) - local_180;
                if (0xff < (int)uVar67) {
                  uVar67 = 0x100;
                }
                uVar52 = uVar67 & 1;
                if ((int)uVar67 < 0) {
                  uVar52 = -uVar52;
                }
                if ((int)local_1b8 <= iVar51 + -1) {
                  iVar41 = (uVar67 - uVar52) + local_180;
                  uVar66 = ~local_180 + iVar41;
                  local_20c = (char *)((int)__ptr + uVar67 * 0x100 + -0x100);
                  iVar47 = (uVar67 + local_180 + -1) - iVar73;
                  local_214 = local_f4 + local_180;
                  local_210 = (char *)0x0;
                  iVar37 = local_104;
                  iVar61 = local_100;
                  iVar69 = local_f8;
                  iVar62 = local_fc;
                  do {
                    if ((int)local_180 <= iVar41 + -1) {
                      pcVar50 = (char *)((int)__ptr + (int)local_210);
                      uVar74 = (uVar66 >> 1) + 1 & 3;
                      pcVar57 = local_214;
                      if (uVar74 != 0) {
                        pcVar43 = local_214;
                        if (uVar74 != 1) {
                          if (uVar74 != 2) {
                            cVar59 = local_214[iVar62 + iVar61];
                            cVar72 = local_214[iVar69 - iVar37];
                            cVar49 = local_214[1];
                            *pcVar50 = *local_214;
                            pcVar50[0x101] = cVar72;
                            pcVar57 = local_214 + 2;
                            pcVar50[1] = cVar59;
                            pcVar50[0x100] = cVar49;
                            pcVar50 = pcVar50 + 0x200;
                          }
                          pcVar43 = pcVar57 + 2;
                          cVar49 = pcVar57[1];
                          cVar59 = pcVar57[iVar62 + iVar61];
                          cVar72 = pcVar57[iVar69 - iVar37];
                          *pcVar50 = *pcVar57;
                          pcVar50[1] = cVar59;
                          pcVar50[0x101] = cVar72;
                          pcVar50[0x100] = cVar49;
                          pcVar50 = pcVar50 + 0x200;
                        }
                        cVar49 = pcVar43[1];
                        cVar59 = pcVar43[iVar62 + iVar61];
                        cVar72 = pcVar43[iVar69 - iVar37];
                        *pcVar50 = *pcVar43;
                        pcVar50[1] = cVar59;
                        pcVar50[0x101] = cVar72;
                        pcVar50[0x100] = cVar49;
                        pcVar50 = pcVar50 + 0x200;
                        pcVar57 = pcVar43 + 2;
                        if (pcVar43 + 2 == local_214 + (uVar66 & 0xfffffffe) + 2) goto LAB_00053b86;
                      }
                      do {
                        cVar26 = pcVar57[iVar62 + iVar61 + 2];
                        cVar27 = pcVar57[iVar62 + iVar61 + 4];
                        cVar49 = pcVar57[5];
                        pcVar43 = pcVar57 + 8;
                        cVar83 = pcVar57[iVar69 - iVar37];
                        cVar78 = pcVar57[iVar69 + (2 - iVar37)];
                        cVar82 = pcVar57[iVar69 + (4 - iVar37)];
                        cVar59 = pcVar57[7];
                        pcVar50[1] = pcVar57[iVar62 + iVar61];
                        cVar80 = pcVar57[iVar62 + iVar61 + 6];
                        cVar28 = pcVar57[iVar69 + (6 - iVar37)];
                        cVar72 = pcVar57[2];
                        pcVar50[0x101] = cVar83;
                        cVar83 = pcVar57[1];
                        cVar17 = *pcVar57;
                        pcVar50[0x200] = cVar72;
                        pcVar50[0x100] = cVar83;
                        pcVar50[0x201] = cVar26;
                        cVar72 = pcVar57[4];
                        pcVar50[0x301] = cVar78;
                        cVar83 = pcVar57[3];
                        *pcVar50 = cVar17;
                        pcVar50[0x400] = cVar72;
                        pcVar50[0x300] = cVar83;
                        pcVar50[0x401] = cVar27;
                        pcVar50[0x500] = cVar49;
                        cVar49 = pcVar57[6];
                        pcVar50[0x501] = cVar82;
                        pcVar50[0x600] = cVar49;
                        pcVar50[0x601] = cVar80;
                        pcVar50[0x700] = cVar59;
                        pcVar50[0x701] = cVar28;
                        pcVar50 = pcVar50 + 0x800;
                        pcVar57 = pcVar43;
                      } while (pcVar43 != local_214 + (uVar66 & 0xfffffffe) + 2);
                    }
LAB_00053b86:
                    if ((int)(uVar67 - uVar52) < (int)uVar67) {
                      cVar49 = pcVar64[iVar61 + iVar47];
                      *local_20c = pcVar64[iVar37 + iVar47];
                      local_20c[1] = cVar49;
                    }
                    local_214 = local_214 + iVar77;
                    bVar85 = local_210 != (char *)(~local_1b8 + iVar51 & 0xfffffffe);
                    local_20c = local_20c + 2;
                    iVar37 = iVar37 + iVar77;
                    iVar61 = iVar61 + iVar77;
                    iVar62 = iVar62 + local_138 * -2;
                    iVar69 = iVar69 + iVar77;
                    local_210 = (char *)((int)local_210 + 2);
                  } while (bVar85);
                }
                if (((int)(uVar44 - uVar63) < (int)uVar44) &&
                   ((int)local_180 <= (int)(uVar67 + local_180 + -1))) {
                  iVar47 = local_138 * ((local_1b8 - 1) + uVar44) - iVar73;
                  pcVar43 = pcVar64 + uVar67 + local_180 + iVar47;
                  pcVar57 = pcVar64 + local_180 + iVar47;
                  iVar47 = (int)__ptr + uVar44;
                  uVar52 = (int)pcVar43 - (int)pcVar57 & 3;
                  pcVar50 = pcVar57;
                  if (uVar52 != 0) {
                    if (uVar52 != 1) {
                      if (uVar52 != 2) {
                        pcVar50 = pcVar57 + 1;
                        *(char *)(iVar47 + -1) = *pcVar57;
                        iVar47 = iVar47 + 0x100;
                      }
                      pcVar57 = pcVar50 + 1;
                      *(char *)(iVar47 + -1) = *pcVar50;
                      iVar47 = iVar47 + 0x100;
                    }
                    *(char *)(iVar47 + -1) = *pcVar57;
                    iVar47 = iVar47 + 0x100;
                    pcVar50 = pcVar57 + 1;
                    if (pcVar57 + 1 == pcVar43) goto LAB_000548a2;
                  }
                  do {
                    cVar59 = *pcVar50;
                    pcVar57 = pcVar50 + 4;
                    cVar72 = pcVar50[3];
                    *(char *)(iVar47 + 0xff) = pcVar50[1];
                    cVar49 = pcVar50[2];
                    *(char *)(iVar47 + -1) = cVar59;
                    *(char *)(iVar47 + 0x2ff) = cVar72;
                    *(char *)(iVar47 + 0x1ff) = cVar49;
                    iVar47 = iVar47 + 0x400;
                    pcVar50 = pcVar57;
                  } while (pcVar57 != pcVar43);
                }
LAB_000548a2:
                uVar52 = uVar67 & 3;
                if (-1 < (int)-uVar67) {
                  uVar52 = -(-uVar67 & 3);
                }
                iVar47 = uVar67 - uVar52;
                if (iVar55 <= iVar56 + -1) {
                  iVar37 = iVar47 + local_180;
                  local_19c = pcVar65 + uVar67 + local_180 + (local_130 - iVar81);
                  local_1d0 = pcVar79 + uVar44 + local_1b8 + (local_e4 - iVar68);
                  local_190 = local_130 + local_168;
                  local_188 = local_168 + local_e8;
                  local_194 = local_130;
                  local_1a4 = local_108;
                  local_1a8 = local_10c;
                  local_1ac = local_110;
                  local_1b0 = local_114;
                  local_18c = local_e8;
                  local_174 = iVar55;
                  do {
                    if ((int)local_180 <= iVar37 + -1) {
                      local_1bc = (char *)((int)__ptr + -1);
                      local_1cc = local_160 + local_194;
                      local_1c8 = local_160 + local_190;
                      local_1c4 = local_160 + local_18c;
                      local_1c0 = local_160 + local_188;
                      do {
                        cVar49 = local_1cc[1];
                        cVar59 = local_1c4[1];
                        cVar72 = *local_1cc;
                        cVar83 = local_1c0[1];
                        cVar17 = local_1cc[2];
                        cVar26 = local_1cc[3];
                        cVar27 = local_1c8[2];
                        cVar78 = *local_1c8;
                        cVar82 = local_1c8[1];
                        cVar80 = *local_1c4;
                        cVar28 = local_1c8[3];
                        cVar29 = *local_1c0;
                        cVar30 = local_1c4[2];
                        cVar31 = local_1c4[3];
                        cVar76 = local_1c0[2];
                        cVar32 = local_1c0[3];
                        if ((int)local_1b8 <= iVar60) {
                          local_1f0 = local_1bc + 0x100;
                          local_1e0 = local_1bc + 0x200;
                          local_1dc = local_1bc + 0x300;
                          local_1e4 = local_1a4;
                          local_1e8 = local_1a8;
                          local_1ec = local_1ac;
                          local_1d8 = local_1bc;
                          local_224 = local_1b0;
                          do {
                            local_1f0 = local_1f0 + 1;
                            cVar18 = *local_1f0;
                            pcVar50 = local_224 + 1;
                            cVar19 = *local_224;
                            cVar20 = *local_1ec;
                            local_1d8 = local_1d8 + 1;
                            cVar21 = *local_1d8;
                            cVar22 = *local_1e4;
                            cVar23 = *local_1e8;
                            local_1e0 = local_1e0 + 1;
                            cVar24 = *local_1e0;
                            cVar80 = cVar21 * cVar23 + cVar80;
                            local_1dc = local_1dc + 1;
                            cVar25 = *local_1dc;
                            cVar78 = cVar21 * cVar20 + cVar78;
                            cVar82 = cVar18 * cVar20 + cVar82;
                            cVar72 = cVar21 * cVar19 + cVar72;
                            cVar49 = cVar19 * cVar18 + cVar49;
                            cVar59 = cVar18 * cVar23 + cVar59;
                            cVar29 = cVar21 * cVar22 + cVar29;
                            cVar83 = cVar18 * cVar22 + cVar83;
                            cVar17 = cVar19 * cVar24 + cVar17;
                            cVar27 = cVar20 * cVar24 + cVar27;
                            cVar30 = cVar23 * cVar24 + cVar30;
                            cVar76 = cVar22 * cVar24 + cVar76;
                            cVar26 = cVar19 * cVar25 + cVar26;
                            cVar28 = cVar20 * cVar25 + cVar28;
                            cVar31 = cVar23 * cVar25 + cVar31;
                            cVar32 = cVar22 * cVar25 + cVar32;
                            local_224 = pcVar50;
                            local_1ec = local_1ec + 1;
                            local_1e8 = local_1e8 + 1;
                            local_1e4 = local_1e4 + 1;
                          } while (pcVar50 != local_1d0);
                        }
                        local_1bc = local_1bc + 0x400;
                        *local_1cc = cVar72;
                        local_1cc[1] = cVar49;
                        *local_1c8 = cVar78;
                        local_1c8[1] = cVar82;
                        local_1c4[1] = cVar59;
                        *local_1c4 = cVar80;
                        *local_1c0 = cVar29;
                        local_1c0[1] = cVar83;
                        local_1cc[2] = cVar17;
                        pcVar50 = local_1cc + 4;
                        local_1cc[3] = cVar26;
                        local_1c8[3] = cVar28;
                        local_1c8[2] = cVar27;
                        local_1c4[2] = cVar30;
                        local_1c4[3] = cVar31;
                        local_1c0[2] = cVar76;
                        local_1c0[3] = cVar32;
                        local_1cc = pcVar50;
                        local_1c8 = local_1c8 + 4;
                        local_1c4 = local_1c4 + 4;
                        local_1c0 = local_1c0 + 4;
                      } while (pcVar50 !=
                               local_160 + local_194 + (~local_180 + iVar37 & 0xfffffffc) + 4);
                    }
                    if (iVar47 < (int)uVar67) {
                      iVar61 = iVar37 - iVar81;
                      local_214 = pcVar65 + local_188 + iVar61;
                      local_210 = pcVar65 + local_18c + iVar61;
                      local_20c = pcVar65 + local_190 + iVar61;
                      local_208 = pcVar65 + local_194 + iVar61;
                      local_204 = ((1 - local_180) + iVar37) * 0x100;
                      do {
                        pcVar50 = local_208 + 1;
                        cVar49 = *local_208;
                        cVar59 = *local_210;
                        cVar72 = *local_214;
                        cVar83 = *local_20c;
                        if ((int)local_1b8 <= iVar60) {
                          pcVar57 = (char *)((int)__ptr + local_204 + -0x101);
                          local_21c = local_1ac;
                          pcVar43 = local_1b0;
                          pcVar46 = local_1a8;
                          local_228 = local_1a4;
                          if (((int)local_1d0 - (int)local_1b0) * -0x80000000 < 0) {
                            pcVar57 = pcVar57 + 1;
                            cVar17 = *pcVar57;
                            pcVar43 = local_1b0 + 1;
                            local_21c = local_1ac + 1;
                            pcVar46 = local_1a8 + 1;
                            local_228 = local_1a4 + 1;
                            cVar49 = *local_1b0 * cVar17 + cVar49;
                            cVar83 = *local_1ac * cVar17 + cVar83;
                            cVar59 = *local_1a8 * cVar17 + cVar59;
                            cVar72 = *local_1a4 * cVar17 + cVar72;
                            if (pcVar43 == local_1d0) goto LAB_00054dcc;
                          }
                          do {
                            cVar17 = pcVar57[1];
                            cVar27 = *pcVar43;
                            pcVar57 = pcVar57 + 2;
                            cVar78 = *local_21c;
                            cVar82 = *pcVar46;
                            cVar80 = *local_228;
                            pcVar38 = local_21c + 1;
                            local_21c = local_21c + 2;
                            pcVar3 = pcVar43 + 1;
                            pcVar43 = pcVar43 + 2;
                            pcVar4 = pcVar46 + 1;
                            pcVar46 = pcVar46 + 2;
                            cVar26 = *pcVar57;
                            pcVar48 = local_228 + 1;
                            cVar83 = *pcVar38 * cVar26 + cVar78 * cVar17 + cVar83;
                            local_228 = local_228 + 2;
                            cVar49 = *pcVar3 * cVar26 + cVar27 * cVar17 + cVar49;
                            cVar59 = *pcVar4 * cVar26 + cVar82 * cVar17 + cVar59;
                            cVar72 = *pcVar48 * cVar26 + cVar80 * cVar17 + cVar72;
                          } while (pcVar43 != local_1d0);
                        }
LAB_00054dcc:
                        local_204 = local_204 + 0x100;
                        *local_208 = cVar49;
                        *local_20c = cVar83;
                        *local_210 = cVar59;
                        *local_214 = cVar72;
                        local_214 = local_214 + 1;
                        local_210 = local_210 + 1;
                        local_20c = local_20c + 1;
                        local_208 = pcVar50;
                      } while (pcVar50 != local_19c);
                    }
                    local_19c = local_19c + iVar45;
                    local_174 = local_174 + 4;
                    local_194 = local_194 + iVar45;
                    local_190 = local_190 + iVar45;
                    local_188 = local_188 + iVar45;
                    local_18c = local_18c + iVar45;
                    local_1b0 = local_1b0 + iVar54;
                    local_1ac = local_1ac + iVar54;
                    local_1a8 = local_1a8 + iVar54;
                    local_1a4 = local_1a4 + iVar54;
                    local_1d0 = local_1d0 + iVar54;
                  } while (local_174 <= iVar56 + -1);
                }
                if (((int)(uVar40 - uVar36) < (int)uVar40) && (iVar56 < (int)(uVar40 + iVar55))) {
                  iVar37 = iVar47 + local_180;
                  local_218 = pcVar65 + uVar67 + local_180 + (local_168 * iVar56 - iVar81);
                  local_21c = local_118;
                  local_228 = pcVar79 + uVar44 + local_1b8 + (local_154 * iVar56 - iVar68);
                  local_210 = (char *)iVar56;
                  do {
                    if ((int)local_180 <= iVar37 + -1) {
                      local_224 = (char *)((int)__ptr + -1);
                      local_220 = local_218 + -uVar67;
                      do {
                        cVar49 = *local_220;
                        cVar59 = local_220[1];
                        cVar72 = local_220[2];
                        cVar83 = local_220[3];
                        if ((int)local_1b8 <= iVar60) {
                          pcVar38 = local_224 + 0x100;
                          pcVar50 = local_224 + 0x200;
                          pcVar46 = local_224 + 0x300;
                          pcVar57 = local_224;
                          pcVar43 = local_21c;
                          if (((int)local_228 - (int)local_21c) * -0x80000000 < 0) {
                            pcVar57 = local_224 + 1;
                            pcVar38 = local_224 + 0x101;
                            pcVar43 = local_21c + 1;
                            cVar17 = *local_21c;
                            pcVar50 = local_224 + 0x201;
                            cVar49 = local_224[1] * cVar17 + cVar49;
                            cVar59 = local_224[0x101] * cVar17 + cVar59;
                            pcVar46 = local_224 + 0x301;
                            cVar72 = *pcVar50 * cVar17 + cVar72;
                            cVar83 = local_224[0x301] * cVar17 + cVar83;
                            if (local_228 == pcVar43) goto LAB_00054fd6;
                          }
                          do {
                            pcVar3 = pcVar57 + 1;
                            cVar17 = *pcVar43;
                            pcVar57 = pcVar57 + 2;
                            pcVar48 = pcVar38 + 1;
                            pcVar38 = pcVar38 + 2;
                            pcVar4 = pcVar46 + 1;
                            cVar26 = pcVar43[1];
                            pcVar43 = pcVar43 + 2;
                            pcVar46 = pcVar46 + 2;
                            cVar59 = *pcVar38 * cVar26 + *pcVar48 * cVar17 + cVar59;
                            cVar72 = pcVar50[2] * cVar26 + pcVar50[1] * cVar17 + cVar72;
                            cVar49 = *pcVar57 * cVar26 + *pcVar3 * cVar17 + cVar49;
                            cVar83 = *pcVar46 * cVar26 + *pcVar4 * cVar17 + cVar83;
                            pcVar50 = pcVar50 + 2;
                          } while (local_228 != pcVar43);
                        }
LAB_00054fd6:
                        pcVar50 = local_220 + 4;
                        local_220[2] = cVar72;
                        local_224 = local_224 + 0x400;
                        *local_220 = cVar49;
                        local_220[1] = cVar59;
                        local_220[3] = cVar83;
                        local_220 = pcVar50;
                      } while (local_218 +
                               (~local_180 + iVar37 & 0xfffffffc) +
                               ((local_180 + 4) - (uVar67 + local_180)) != pcVar50);
                    }
                    if (iVar47 < (int)uVar67) {
                      pcVar50 = local_218 + (iVar47 - uVar67);
                      iVar61 = ((1 - local_180) + iVar37) * 0x100;
                      do {
                        pcVar57 = pcVar50 + 1;
                        cVar49 = *pcVar50;
                        if ((int)local_1b8 <= iVar60) {
                          uVar52 = (int)local_228 - (int)local_21c & 3;
                          pcVar43 = (char *)((int)__ptr + iVar61 + -0x101);
                          pcVar46 = local_21c;
                          if (uVar52 != 0) {
                            pcVar38 = local_21c;
                            if (uVar52 != 1) {
                              if (uVar52 != 2) {
                                pcVar43 = pcVar43 + 1;
                                pcVar46 = local_21c + 1;
                                cVar49 = *pcVar43 * *local_21c + cVar49;
                              }
                              pcVar38 = pcVar46 + 1;
                              pcVar43 = pcVar43 + 1;
                              cVar49 = *pcVar43 * *pcVar46 + cVar49;
                            }
                            pcVar43 = pcVar43 + 1;
                            cVar49 = *pcVar43 * *pcVar38 + cVar49;
                            pcVar46 = pcVar38 + 1;
                            if (local_228 == pcVar38 + 1) goto LAB_000550a2;
                          }
                          do {
                            pcVar38 = pcVar43 + 1;
                            pcVar48 = pcVar46 + 4;
                            pcVar3 = pcVar43 + 2;
                            pcVar4 = pcVar43 + 3;
                            pcVar43 = pcVar43 + 4;
                            cVar49 = *pcVar43 * pcVar46[3] +
                                     *pcVar4 * pcVar46[2] +
                                     *pcVar3 * pcVar46[1] + *pcVar38 * *pcVar46 + cVar49;
                            pcVar46 = pcVar48;
                          } while (local_228 != pcVar48);
                        }
LAB_000550a2:
                        iVar61 = iVar61 + 0x100;
                        *pcVar50 = cVar49;
                        pcVar50 = pcVar57;
                      } while (local_218 != pcVar57);
                    }
                    local_210 = (char *)((int)local_210 + 1);
                    local_218 = local_218 + local_168;
                    local_21c = local_21c + local_154;
                    local_228 = local_228 + local_154;
                  } while ((char *)(uVar40 + iVar55) != local_210);
                }
                local_180 = local_180 + 0x100;
                local_160 = local_160 + 0x100;
              } while ((int)local_180 <= (int)local_164);
            }
            local_114 = local_114 + 0x100;
            local_1b8 = local_1b8 + 0x100;
            local_118 = local_118 + 0x100;
            local_10c = local_10c + 0x100;
            local_108 = local_108 + 0x100;
            local_110 = local_110 + 0x100;
            local_fc = local_fc + local_138 * -0x100;
            local_104 = local_104 + iVar53;
            local_100 = local_100 + iVar53;
            local_f4 = local_f4 + iVar53;
            local_f8 = local_f8 + iVar53;
          } while ((int)local_1b8 <= (int)local_178);
        }
        local_130 = local_130 + local_168 * 0x200;
        local_ec = local_ec + local_154 * 0x200;
        local_e4 = local_e4 + local_154 * 0x200;
        local_e8 = local_e8 + local_168 * 0x200;
        if (local_f0 == (local_170 - 1 & 0xfffffe00)) goto LAB_00021410;
        local_f0 = local_f0 + 0x200;
      } while( true );
    }
  }
  else if ((local_138 == 1 && bVar85) && (iVar73 == 1)) {
    if (cVar49 != '\x01') {
      if ((int)local_170 < 1) {
        return;
      }
      pcVar79 = pcVar79 + -1;
      iVar81 = 0;
      uVar40 = 0;
      do {
        if (0 < (int)local_164) {
          iVar73 = 0;
          pcVar57 = pcVar64 + local_178;
          pcVar50 = pcVar65 + iVar81;
          do {
            if ((int)local_178 < 1) {
              cVar49 = '\0';
            }
            else {
              cVar49 = '\0';
              cVar59 = '\0';
              pcVar38 = pcVar64 + iVar73;
              uVar36 = (int)pcVar57 - (int)pcVar38 & 3;
              pcVar43 = pcVar79;
              pcVar46 = pcVar38;
              if (uVar36 != 0) {
                if (uVar36 != 1) {
                  if (uVar36 != 2) {
                    pcVar43 = pcVar79 + 1;
                    pcVar46 = pcVar38 + 1;
                    cVar59 = pcVar79[1] * *pcVar38;
                  }
                  pcVar38 = pcVar46 + 1;
                  pcVar43 = pcVar43 + 1;
                  cVar59 = *pcVar43 * *pcVar46 + cVar59;
                }
                pcVar46 = pcVar38 + 1;
                pcVar43 = pcVar43 + 1;
                cVar49 = *pcVar43 * *pcVar38 + cVar59;
                if (pcVar46 == pcVar57) goto LAB_00053cb8;
              }
              do {
                pcVar38 = pcVar46 + 4;
                cVar49 = pcVar43[4] * pcVar46[3] +
                         pcVar43[3] * pcVar46[2] +
                         pcVar43[2] * pcVar46[1] + pcVar43[1] * *pcVar46 + cVar49;
                pcVar43 = pcVar43 + 4;
                pcVar46 = pcVar38;
              } while (pcVar38 != pcVar57);
            }
LAB_00053cb8:
            iVar73 = iVar73 + iVar77;
            pcVar43 = pcVar50 + 1;
            *pcVar50 = cVar49;
            pcVar57 = pcVar57 + iVar77;
            pcVar50 = pcVar43;
          } while (pcVar43 != pcVar65 + iVar81 + local_164);
        }
        uVar40 = uVar40 + 1;
        iVar81 = iVar81 + local_168;
        pcVar79 = pcVar79 + local_154;
        if (local_170 == uVar40) {
          return;
        }
      } while( true );
    }
    if ((int)local_170 < 1) {
      return;
    }
    uVar40 = 0;
    do {
      if ((int)local_178 < 1) {
        cVar49 = '\0';
      }
      else {
        uVar36 = local_178 & 3;
        cVar49 = '\0';
        cVar59 = '\0';
        pcVar50 = pcVar64;
        pcVar57 = pcVar79;
        if (uVar36 != 0) {
          pcVar43 = pcVar79;
          if (uVar36 != 1) {
            pcVar57 = pcVar64;
            pcVar46 = pcVar79;
            if (uVar36 != 2) {
              pcVar46 = pcVar79 + 1;
              pcVar57 = pcVar64 + iVar77;
              cVar59 = *pcVar64 * *pcVar79;
            }
            pcVar50 = pcVar57 + iVar77;
            pcVar43 = pcVar46 + 1;
            cVar59 = *pcVar57 * *pcVar46 + cVar59;
          }
          cVar49 = *pcVar50 * *pcVar43 + cVar59;
          pcVar50 = pcVar50 + iVar77;
          pcVar57 = pcVar43 + 1;
          if (pcVar43 + 1 == pcVar79 + local_178) goto LAB_00055124;
        }
        do {
          pcVar43 = pcVar57 + 4;
          cVar49 = pcVar50[iVar77 * 3] * pcVar57[3] +
                   pcVar50[iVar77 * 2] * pcVar57[2] +
                   pcVar50[iVar77] * pcVar57[1] + *pcVar50 * *pcVar57 + cVar49;
          pcVar50 = pcVar50 + iVar77 * 4;
          pcVar57 = pcVar43;
        } while (pcVar43 != pcVar79 + local_178);
      }
LAB_00055124:
      uVar40 = uVar40 + 1;
      *pcVar65 = cVar49;
      pcVar79 = pcVar79 + local_154;
      pcVar65 = pcVar65 + local_168;
      if (local_170 == uVar40) {
        return;
      }
    } while( true );
  }
LAB_000534de:
  if (iVar77 < local_138) {
    if (0 < (int)local_170) {
      iVar68 = 0;
      uVar40 = 0;
      do {
        if (0 < (int)local_164) {
          uVar36 = local_164 & 3;
          pcVar50 = pcVar65 + iVar68;
          uVar44 = 0;
          if (uVar36 != 0) {
            if (uVar36 != 1) {
              if (uVar36 != 2) {
                *pcVar50 = '\0';
                pcVar50 = pcVar50 + iVar81;
              }
              *pcVar50 = '\0';
              uVar44 = (uVar36 != 2) + 1;
              pcVar50 = pcVar50 + iVar81;
            }
            uVar44 = uVar44 + 1;
            *pcVar50 = '\0';
            pcVar50 = pcVar50 + iVar81;
            if (local_164 == uVar44) goto LAB_00053546;
          }
          do {
            uVar44 = uVar44 + 4;
            *pcVar50 = '\0';
            pcVar50[iVar81] = '\0';
            pcVar50[iVar81 * 2] = '\0';
            pcVar50[iVar81 * 3] = '\0';
            pcVar50 = pcVar50 + iVar81 * 4;
          } while (local_164 != uVar44);
        }
LAB_00053546:
        iVar68 = iVar68 + local_168;
        if (local_170 == uVar40 + 1) {
          uVar36 = local_164 - 1;
          uVar44 = local_164 & 0xfffffff0;
          iVar53 = uVar44 + 4;
          iVar68 = uVar36 * iVar81;
          iVar54 = uVar44 + 9;
          iVar45 = uVar36 * iVar77;
          iVar55 = uVar44 + 0xe;
          if (iVar81 < 0) {
            iVar56 = 0;
          }
          else {
            iVar56 = iVar68;
            iVar68 = 0;
          }
          iVar47 = uVar44 + 3;
          iVar60 = uVar44 + 8;
          iVar51 = uVar44 + 0xb;
          iVar69 = uVar44 + 2;
          iVar61 = uVar44 + 6;
          iVar37 = iVar68;
          if (iVar77 < 0) {
            iVar37 = iVar45;
          }
          iVar62 = uVar44 + 0xc;
          if (iVar77 < 0) {
            iVar45 = 0;
          }
          else {
            iVar37 = 0;
          }
          iVar41 = uVar44 + 5;
          iVar70 = uVar44 + 7;
          iVar42 = uVar44 + 10;
          iVar71 = uVar44 + 0xd;
          local_1d4 = 0;
          local_1c8 = (char *)0x0;
          iVar84 = 0;
          local_214 = pcVar65;
          do {
            if (0 < (int)local_178) {
              pcVar50 = pcVar65 + iVar68 + iVar84;
              pcVar57 = pcVar65 + iVar56 + iVar84;
              local_208 = (char *)0x0;
              local_1d0 = (char *)0x0;
              iVar58 = local_1d4;
              do {
                if (0 < (int)local_164) {
                  bVar86 = pcVar57 <= pcVar64 + iVar37 + (int)local_208;
                  bVar85 = pcVar64 + iVar37 + (int)local_208 == pcVar57;
                  if (!bVar86 || bVar85) {
                    bVar86 = pcVar64 + iVar45 + (int)local_208 <= pcVar50;
                    bVar85 = pcVar50 == pcVar64 + iVar45 + (int)local_208;
                  }
                  if ((!bVar86 || bVar85) ||
                      (pcVar79 + iVar58 <= pcVar57 && pcVar50 <= pcVar79 + iVar58 ||
                      (iVar81 == 0 || uVar36 < 0xf))) {
                    uVar67 = local_164 & 3;
                    pcVar43 = pcVar64 + (int)local_208;
                    uVar63 = 0;
                    pcVar46 = local_214;
                    if (uVar67 != 0) {
                      iVar75 = 0;
                      if (uVar67 != 1) {
                        if (uVar67 != 2) {
                          cVar49 = *pcVar43;
                          pcVar43 = pcVar43 + iVar77;
                          pcVar46 = local_214 + iVar81;
                          *local_214 = pcVar79[iVar58] * cVar49 + *local_214;
                        }
                        cVar49 = *pcVar43;
                        iVar75 = (uVar67 != 2) + 1;
                        pcVar43 = pcVar43 + iVar77;
                        *pcVar46 = pcVar79[iVar58] * cVar49 + *pcVar46;
                        pcVar46 = pcVar46 + iVar81;
                      }
                      cVar49 = *pcVar43;
                      uVar63 = iVar75 + 1;
                      pcVar43 = pcVar43 + iVar77;
                      *pcVar46 = pcVar79[iVar58] * cVar49 + *pcVar46;
                      pcVar46 = pcVar46 + iVar81;
                      if (local_164 == uVar63) goto LAB_000544c2;
                    }
                    do {
                      uVar63 = uVar63 + 4;
                      *pcVar46 = pcVar79[iVar58] * *pcVar43 + *pcVar46;
                      pcVar46[iVar81] = pcVar79[iVar58] * pcVar43[iVar77] + pcVar46[iVar81];
                      pcVar46[iVar81 * 2] =
                           pcVar79[iVar58] * pcVar43[iVar77 * 2] + pcVar46[iVar81 * 2];
                      pcVar46[iVar81 * 3] =
                           pcVar79[iVar58] * pcVar43[iVar77 * 3] + pcVar46[iVar81 * 3];
                      pcVar43 = pcVar43 + iVar77 * 4;
                      pcVar46 = pcVar46 + iVar81 * 4;
                    } while (local_164 != uVar63);
                  }
                  else {
                    uVar63 = 0;
                    pcVar38 = pcVar64 + (int)local_208;
                    uVar33 = CONCAT11(pcVar79[iVar58],pcVar79[iVar58]);
                    uVar39 = CONCAT22(uVar33,uVar33);
                    uVar1 = CONCAT44(uVar39,uVar39);
                    auVar2._8_8_ = uVar1;
                    auVar2._0_8_ = uVar1;
                    pcVar43 = pcVar38;
                    pcVar46 = local_214;
                    do {
                      cVar49 = *pcVar43;
                      uVar63 = uVar63 + 1;
                      pcVar3 = pcVar43 + iVar77;
                      pcVar48 = pcVar43 + iVar77 * 2;
                      pcVar7 = pcVar43 + iVar77 * 3;
                      pcVar5 = pcVar43 + iVar77 * 4;
                      pcVar8 = pcVar43 + iVar77 * 5;
                      pcVar9 = pcVar43 + iVar77 * 6;
                      pcVar10 = pcVar43 + iVar77 * 7;
                      pcVar6 = pcVar43 + iVar77 * 8;
                      pcVar11 = pcVar43 + iVar77 * 9;
                      pcVar12 = pcVar43 + iVar77 * 10;
                      pcVar13 = pcVar43 + iVar77 * 0xb;
                      pcVar14 = pcVar43 + iVar77 * 0xc;
                      pcVar15 = pcVar43 + iVar77 * 0xd;
                      pcVar16 = pcVar43 + iVar77 * 0xe;
                      pcVar4 = pcVar43 + iVar77 * 0xf;
                      pcVar43 = pcVar43 + iVar77 * 0x10;
                      auVar91[1] = *pcVar3;
                      auVar91[0] = cVar49;
                      auVar91[2] = *pcVar48;
                      auVar91[3] = *pcVar7;
                      auVar91[4] = *pcVar5;
                      auVar91[5] = *pcVar8;
                      auVar91[6] = *pcVar9;
                      auVar91[7] = *pcVar10;
                      auVar91[8] = *pcVar6;
                      auVar91[9] = *pcVar11;
                      auVar91[10] = *pcVar12;
                      auVar91[0xb] = *pcVar13;
                      auVar91[0xc] = *pcVar14;
                      auVar91[0xd] = *pcVar15;
                      auVar91[0xe] = *pcVar16;
                      auVar91[0xf] = *pcVar4;
                      auVar91 = VectorMultiplyAccumulate(auVar91,auVar2,1,0);
                      *pcVar46 = auVar91[0];
                      pcVar46[iVar81] = auVar91[1];
                      pcVar46[iVar81 * 2] = auVar91[2];
                      pcVar46[iVar81 * 3] = auVar91[3];
                      pcVar46[iVar81 * 4] = auVar91[4];
                      pcVar46[iVar81 * 5] = auVar91[5];
                      pcVar46[iVar81 * 6] = auVar91[6];
                      pcVar46[iVar81 * 7] = auVar91[7];
                      pcVar46[iVar81 * 8] = auVar91[8];
                      pcVar46[iVar81 * 9] = auVar91[9];
                      pcVar46[iVar81 * 10] = auVar91[10];
                      pcVar46[iVar81 * 0xb] = auVar91[0xb];
                      pcVar46[iVar81 * 0xc] = auVar91[0xc];
                      pcVar46[iVar81 * 0xd] = auVar91[0xd];
                      pcVar46[iVar81 * 0xe] = auVar91[0xe];
                      pcVar46[iVar81 * 0xf] = auVar91[0xf];
                      pcVar46 = pcVar46 + iVar81 * 0x10;
                    } while (local_164 >> 4 != uVar63);
                    if (((((uVar44 != local_164) &&
                          (pcVar65[iVar81 * uVar44 + iVar84] =
                                pcVar38[iVar77 * uVar44] * pcVar79[iVar58] +
                                pcVar65[iVar81 * uVar44 + iVar84],
                          (int)(uVar44 + 1) < (int)local_164)) &&
                         (pcVar65[uVar44 * iVar81 + iVar81 + iVar84] =
                               pcVar38[uVar44 * iVar77 + iVar77] * pcVar79[iVar58] +
                               pcVar65[uVar44 * iVar81 + iVar81 + iVar84], iVar69 < (int)local_164))
                        && (((pcVar65[iVar81 * iVar69 + iVar84] =
                                   pcVar38[iVar77 * iVar69] * pcVar79[iVar58] +
                                   pcVar65[iVar81 * iVar69 + iVar84], iVar47 < (int)local_164 &&
                             (pcVar65[iVar81 * iVar47 + iVar84] =
                                   pcVar38[iVar77 * iVar47] * pcVar79[iVar58] +
                                   pcVar65[iVar81 * iVar47 + iVar84], iVar53 < (int)local_164)) &&
                            ((pcVar65[iVar81 * iVar53 + iVar84] =
                                   pcVar38[iVar77 * iVar53] * pcVar79[iVar58] +
                                   pcVar65[iVar81 * iVar53 + iVar84], iVar41 < (int)local_164 &&
                             ((pcVar65[iVar81 * iVar41 + iVar84] =
                                    pcVar38[iVar77 * iVar41] * pcVar79[iVar58] +
                                    pcVar65[iVar81 * iVar41 + iVar84], iVar61 < (int)local_164 &&
                              (pcVar65[iVar81 * iVar61 + iVar84] =
                                    pcVar38[iVar77 * iVar61] * pcVar79[iVar58] +
                                    pcVar65[iVar81 * iVar61 + iVar84], iVar70 < (int)local_164))))))
                           )) && ((pcVar65[iVar81 * iVar70 + iVar84] =
                                        pcVar38[iVar77 * iVar70] * pcVar79[iVar58] +
                                        pcVar65[iVar81 * iVar70 + iVar84], iVar60 < (int)local_164
                                  && (((((pcVar65[iVar81 * iVar60 + iVar84] =
                                               pcVar38[iVar77 * iVar60] * pcVar79[iVar58] +
                                               pcVar65[iVar81 * iVar60 + iVar84],
                                         iVar54 < (int)local_164 &&
                                         (pcVar65[iVar81 * iVar54 + iVar84] =
                                               pcVar38[iVar77 * iVar54] * pcVar79[iVar58] +
                                               pcVar65[iVar81 * iVar54 + iVar84],
                                         iVar42 < (int)local_164)) &&
                                        (pcVar65[iVar81 * iVar42 + iVar84] =
                                              pcVar38[iVar77 * iVar42] * pcVar79[iVar58] +
                                              pcVar65[iVar81 * iVar42 + iVar84],
                                        iVar51 < (int)local_164)) &&
                                       ((pcVar65[iVar81 * iVar51 + iVar84] =
                                              pcVar38[iVar77 * iVar51] * pcVar79[iVar58] +
                                              pcVar65[iVar81 * iVar51 + iVar84],
                                        iVar62 < (int)local_164 &&
                                        (pcVar65[iVar81 * iVar62 + iVar84] =
                                              pcVar38[iVar62 * iVar77] * pcVar79[iVar58] +
                                              pcVar65[iVar81 * iVar62 + iVar84],
                                        iVar71 < (int)local_164)))) &&
                                      (pcVar65[iVar81 * iVar71 + iVar84] =
                                            pcVar38[iVar77 * iVar71] * pcVar79[iVar58] +
                                            pcVar65[iVar81 * iVar71 + iVar84],
                                      iVar55 < (int)local_164)))))) {
                      pcVar65[iVar81 * iVar55 + iVar84] =
                           pcVar38[iVar77 * iVar55] * pcVar79[iVar58] +
                           pcVar65[iVar81 * iVar55 + iVar84];
                    }
                  }
                }
LAB_000544c2:
                local_1d0 = (char *)((int)local_1d0 + 1);
                local_208 = (char *)((int)local_208 + local_138);
                iVar58 = iVar58 + iVar73;
              } while ((char *)local_178 != local_1d0);
            }
            local_1d4 = local_1d4 + local_154;
            iVar84 = iVar84 + local_168;
            local_214 = local_214 + local_168;
            if ((char *)uVar40 == local_1c8) {
              return;
            }
            local_1c8 = (char *)((int)local_1c8 + 1);
          } while( true );
        }
        uVar40 = uVar40 + 1;
      } while( true );
    }
  }
  else if (cVar49 == '\x01') {
    if (0 < (int)local_170) {
      iVar68 = 0;
      uVar40 = 0;
      do {
        cVar49 = '\0';
        if (0 < (int)local_178) {
          uVar36 = local_178 & 3;
          pcVar57 = pcVar79 + iVar68;
          local_224 = (char *)0x0;
          pcVar50 = pcVar64;
          cVar59 = '\0';
          if (uVar36 != 0) {
            pcVar43 = pcVar64;
            if (uVar36 != 1) {
              if (uVar36 != 2) {
                cVar49 = *pcVar57;
                pcVar57 = pcVar57 + iVar73;
                pcVar50 = pcVar64 + iVar77;
                cVar49 = *pcVar64 * cVar49;
              }
              local_224 = (char *)((uVar36 != 2) + 1);
              cVar59 = *pcVar57;
              pcVar43 = pcVar50 + iVar77;
              pcVar57 = pcVar57 + iVar73;
              cVar49 = *pcVar50 * cVar59 + cVar49;
            }
            local_224 = (char *)((int)local_224 + 1);
            cVar59 = *pcVar57;
            pcVar50 = pcVar43 + iVar77;
            pcVar57 = pcVar57 + iVar73;
            cVar49 = *pcVar43 * cVar59 + cVar49;
            cVar59 = cVar49;
            if ((char *)local_178 == local_224) goto LAB_000546da;
          }
          cVar49 = cVar59;
          do {
            cVar59 = *pcVar50;
            cVar72 = *pcVar57;
            local_224 = (char *)((int)local_224 + 4);
            pcVar48 = pcVar57 + iVar73;
            pcVar43 = pcVar50 + iVar77;
            pcVar46 = pcVar50 + iVar77 * 2;
            pcVar38 = pcVar57 + iVar73 * 2;
            pcVar3 = pcVar50 + iVar77 * 3;
            pcVar4 = pcVar57 + iVar73 * 3;
            pcVar57 = pcVar57 + iVar73 * 4;
            pcVar50 = pcVar50 + iVar77 * 4;
            cVar49 = *pcVar3 * *pcVar4 +
                     *pcVar46 * *pcVar38 + *pcVar43 * *pcVar48 + cVar59 * cVar72 + cVar49;
          } while ((char *)local_178 != local_224);
        }
LAB_000546da:
        *pcVar65 = cVar49;
        uVar40 = uVar40 + 1;
        pcVar65 = pcVar65 + iVar81;
        iVar68 = iVar68 + local_154;
        if (local_170 == uVar40) {
          return;
        }
      } while( true );
    }
  }
  else if (0 < (int)local_170) {
    uVar40 = 0;
    local_220 = (char *)0x0;
    local_224 = pcVar79;
    do {
      if (0 < (int)local_164) {
        iVar68 = 0;
        uVar36 = 0;
        pcVar79 = pcVar65 + (int)local_220;
        do {
          cVar49 = '\0';
          if (0 < (int)local_178) {
            uVar63 = local_178 & 3;
            uVar44 = 0;
            pcVar57 = pcVar64 + iVar68;
            pcVar50 = local_224;
            cVar59 = '\0';
            if (uVar63 != 0) {
              pcVar43 = local_224;
              if (uVar63 != 1) {
                if (uVar63 != 2) {
                  cVar49 = *pcVar57;
                  pcVar57 = pcVar57 + local_138;
                  pcVar50 = local_224 + iVar73;
                  cVar49 = cVar49 * *local_224;
                }
                cVar59 = *pcVar57;
                uVar44 = (uVar63 != 2) + 1;
                pcVar57 = pcVar57 + local_138;
                pcVar43 = pcVar50 + iVar73;
                cVar49 = cVar59 * *pcVar50 + cVar49;
              }
              cVar59 = *pcVar57;
              uVar44 = uVar44 + 1;
              pcVar57 = pcVar57 + local_138;
              pcVar50 = pcVar43 + iVar73;
              cVar49 = cVar59 * *pcVar43 + cVar49;
              cVar59 = cVar49;
              if (local_178 == uVar44) goto LAB_00053dc6;
            }
            do {
              cVar49 = *pcVar57;
              uVar44 = uVar44 + 4;
              pcVar43 = pcVar57 + local_138;
              pcVar46 = pcVar57 + local_138 * 2;
              pcVar38 = pcVar57 + local_138 * 3;
              pcVar57 = pcVar57 + local_138 * 4;
              cVar49 = *pcVar38 * pcVar50[iVar73 * 3] +
                       *pcVar46 * pcVar50[iVar73 * 2] +
                       *pcVar43 * pcVar50[iVar73] + cVar49 * *pcVar50 + cVar59;
              pcVar50 = pcVar50 + iVar73 * 4;
              cVar59 = cVar49;
            } while (local_178 != uVar44);
          }
LAB_00053dc6:
          uVar36 = uVar36 + 1;
          iVar68 = iVar68 + iVar77;
          *pcVar79 = cVar49;
          pcVar79 = pcVar79 + iVar81;
        } while (local_164 != uVar36);
      }
      uVar40 = uVar40 + 1;
      local_220 = (char *)((int)local_220 + local_168);
      local_224 = local_224 + local_154;
      if (local_170 == uVar40) {
        return;
      }
    } while( true );
  }
  return;
}
