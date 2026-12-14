// 功能：内部函数：中止执行流程或报告断言失败；调用 coprocessor_movefromRt、FUN_41db6e98、__libc_scratch_buffer_grow_preserve、__libc_scratch_buffer_set_array_size、memset，使用字符串 "(mode_flags & PRINTF_FORTIFY) != 0"，并访问全局量 LAB_41db0136，按多分支选择处理路径。
// 名称：FUN_41dafc2c
// 地址：0x41dafc2c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

char * FUN_41dafc2c(_IO_FILE *param_1,char *param_2,int param_3,undefined4 param_4,int *param_5,
                   char *param_6,mbstate_t *param_7,char *param_8,char *param_9,int param_10,
                   char *param_11,undefined4 param_12,uint param_13)

{
  char *pcVar1;
  byte bVar2;
  _IO_FILE *p_Var3;
  undefined1 **ppuVar4;
  int iVar5;
  byte *pbVar6;
  size_t sVar7;
  size_t sVar8;
  undefined4 *puVar9;
  undefined1 *puVar10;
  int iVar11;
  uint uVar12;
  int *piVar13;
  code *pcVar14;
  undefined4 *puVar16;
  undefined4 *puVar15;
  char *pcVar17;
  byte *pbVar18;
  mbstate_t *pmVar19;
  mbstate_t *pmVar20;
  mbstate_t *pmVar21;
  undefined1 *puVar22;
  uint uVar23;
  mbstate_t *pmVar24;
  mbstate_t *pmVar25;
  uint *puVar26;
  byte *pbVar27;
  uint uVar28;
  undefined1 *puVar29;
  undefined1 *puVar30;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined8 uVar31;
  undefined1 local_8e8 [8];
  uint local_8e0;
  undefined4 *local_8dc;
  uint local_8d8;
  undefined4 *local_8d4;
  mbstate_t *local_8d0;
  uint local_8cc;
  mbstate_t *local_8c8;
  mbstate_t *local_8c4;
  uint local_8c0;
  uint local_8bc;
  uint local_8b8;
  uint uStack_8b4;
  uint local_8b0;
  mbstate_t *local_8ac;
  uint local_8a8;
  mbstate_t *local_8a4;
  char *local_8a0;
  int local_89c;
  uint local_898;
  uint local_894;
  uint local_890;
  mbstate_t *local_88c;
  uint local_888;
  mbstate_t *local_884;
  _IO_FILE *local_880;
  undefined1 *local_87c;
  mbstate_t *local_878;
  undefined1 **local_874;
  undefined1 *local_870;
  mbstate_t *local_86c;
  undefined1 **local_868;
  undefined1 *local_864;
  uint local_85c;
  mbstate_t local_858;
  mbstate_t local_850;
  byte abStack_844 [4];
  undefined1 *local_840;
  undefined4 local_83c;
  undefined1 auStack_838 [1024];
  undefined1 *local_438;
  undefined4 local_434;
  undefined1 local_430 [1028];

  puVar30 = local_8e8;
  local_868 = &local_840;
  local_83c = 0x400;
  local_874 = &local_438;
  local_434 = 0x400;
  local_870 = auStack_838;
  local_87c = local_430;
  local_85c = 0;
  if (param_11 == (char *)0xffffffff) {
    piVar13 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    param_12 = *(undefined4 *)(*(int *)(*piVar13 + 4) + 0x28);
    param_11 = *(char **)(*(int *)(*piVar13 + 4) + 0x2c);
    if (0xfd < (byte)(*param_11 - 1U)) {
      param_11 = (char *)0x0;
    }
  }
  local_8a0 = param_2;
  local_89c = param_3;
  local_880 = param_1;
  local_864 = local_870;
  local_840 = local_870;
  local_438 = local_87c;
  if (*param_8 == '\0') {
    pmVar24 = (mbstate_t *)0x0;
    uVar28 = 0;
  }
  else {
    local_86c = (mbstate_t *)0x4ec4ec4f;
    uVar28 = 0;
    pmVar24 = (mbstate_t *)0x0;
    pmVar21 = (mbstate_t *)0x13;
    while( true ) {
      puVar10 = local_864 + (int)pmVar24 * 0x34;
      pmVar24 = (mbstate_t *)((int)&pmVar24->__count + 1);
      iVar5 = FUN_41db6e98(param_8,uVar28,puVar10,&local_85c);
      param_8 = *(char **)(puVar10 + 0x18);
      uVar28 = uVar28 + iVar5;
      if (*param_8 == '\0') break;
      if (pmVar21 == pmVar24) {
        iVar5 = __libc_scratch_buffer_grow_preserve(local_868);
        if (iVar5 == 0) goto LAB_41db0136;
        local_864 = *local_868;
        pmVar21 = (mbstate_t *)(ZEXT48(local_86c) * ZEXT48(local_868[1]) >> 0x24);
      }
    }
    if (uVar28 < local_85c) {
      uVar28 = local_85c;
    }
  }
  ppuVar4 = local_874;
  iVar5 = __libc_scratch_buffer_set_array_size(local_874,uVar28,0x10);
  if (iVar5 == 0) {
LAB_41db0136:
    param_6 = (char *)0xffffffff;
    goto LAB_41db013a;
  }
  local_86c = (mbstate_t *)*ppuVar4;
  local_884 = local_86c + uVar28;
  local_8cc = param_13 & 2;
  pcVar17 = (local_884->__value).__wchb + (uVar28 * 4 - 4);
  if (local_8cc == 0) {
    iVar5 = 0;
  }
  else {
    iVar5 = 0xff;
  }
  memset(pcVar17,iVar5,uVar28 * 4);
  pmVar21 = local_884;
  if (pmVar24 == (mbstate_t *)0x0) {
    if (uVar28 == 0) goto LAB_41db013a;
LAB_41dafdb8:
    puVar26 = (uint *)(pcVar17 + -4);
    uVar23 = 0;
    pmVar21 = local_86c;
    puVar30 = local_8e8;
    do {
      iVar5 = DAT_41e622ac;
      puVar26 = puVar26 + 1;
      uVar12 = *puVar26;
      if ((int)uVar12 < 8) {
        if ((int)uVar12 < -1) {
LAB_41dafe10:
          if ((int)(uVar12 << 0x14) < 0) {
switchD_41dafde4_caseD_0:
            piVar13 = (int *)*param_5;
            *param_5 = (int)(piVar13 + 1);
            pmVar21[uVar23].__count = *piVar13;
          }
          else {
LAB_41db03ec:
            if ((DAT_41e622ac == 0) || (*(int *)(DAT_41e622ac + (uVar12 + 0x3ffffff8) * 4) == 0)) {
              pmVar21[uVar23].__count = 0;
              pmVar21[uVar23].__value.__wch = 0;
            }
            else {
              iVar11 = -((&local_884->__value)[uVar23 - 1].__wch + 7 & 0xfffffff8);
              pmVar21[uVar23].__count = (int)(puVar30 + iVar11 + 8);
              local_878 = pmVar21;
              (**(code **)(iVar5 + (*puVar26 + 0x3ffffff8) * 4))(puVar30 + iVar11 + 8,param_5);
              pmVar21 = local_878;
              puVar30 = puVar30 + iVar11;
            }
          }
        }
        else {
          switch(uVar12) {
          case 0:
          case 1:
          case 2:
          case 3:
          case 4:
          case 5:
            goto switchD_41dafde4_caseD_0;
          case 6:
          case 7:
            pmVar19 = (mbstate_t *)(*param_5 + 7U & 0xfffffff8);
            *param_5 = (int)(pmVar19 + 1);
            pmVar21[uVar23] = *pmVar19;
            break;
          default:
            if (local_8cc == 0) {
                    /* WARNING: Subroutine does not return */
              __assert_fail("(mode_flags & PRINTF_FORTIFY) != 0","vfprintf-internal.c",0x796,
                            "printf_positional");
            }
                    /* WARNING: Subroutine does not return */
            __libc_fatal("*** invalid %N$ use detected ***\n");
          }
        }
      }
      else if (uVar12 == 0x107) {
        pmVar19 = (mbstate_t *)(*param_5 + 7U & 0xfffffff8);
        *param_5 = (int)(pmVar19 + 1);
        pmVar21[uVar23] = *pmVar19;
        if ((param_13 & 1) != 0) {
          *puVar26 = *puVar26 & 0xfffffeff;
        }
      }
      else {
        if (0x107 < (int)uVar12) {
          if ((uVar12 - 0x200 & 0xfffffdff) == 0) goto switchD_41dafde4_caseD_0;
          goto LAB_41dafe10;
        }
        if (uVar12 != 0x100) goto LAB_41db03ec;
        pmVar19 = (mbstate_t *)(*param_5 + 7U & 0xfffffff8);
        *param_5 = (int)(pmVar19 + 1);
        pmVar21[uVar23] = *pmVar19;
      }
      uVar23 = uVar23 + 1;
    } while (uVar23 < uVar28);
  }
  else {
    puVar29 = local_864 + (int)pmVar24 * 0x34;
    local_878 = (mbstate_t *)&DAT_41e622a8;
    puVar10 = local_864;
    local_88c = pmVar24;
    local_888 = uVar28;
    do {
      while( true ) {
        if (*(int *)(puVar10 + 0x20) != -1) {
          pcVar1 = pcVar17 + *(int *)(puVar10 + 0x20) * 4;
          pcVar1[0] = '\0';
          pcVar1[1] = '\0';
          pcVar1[2] = '\0';
          pcVar1[3] = '\0';
        }
        if (*(int *)(puVar10 + 0x1c) != -1) {
          pcVar1 = pcVar17 + *(int *)(puVar10 + 0x1c) * 4;
          pcVar1[0] = '\0';
          pcVar1[1] = '\0';
          pcVar1[2] = '\0';
          pcVar1[3] = '\0';
        }
        iVar5 = *(int *)(puVar10 + 0x2c);
        if (iVar5 != 0) break;
LAB_41dafd6a:
        puVar10 = puVar10 + 0x34;
        if (puVar10 == puVar29) goto LAB_41dafdae;
      }
      if (iVar5 == 1) {
        *(undefined4 *)(pcVar17 + *(int *)(puVar10 + 0x24) * 4) = *(undefined4 *)(puVar10 + 0x28);
        *(undefined4 *)((pmVar21->__value).__wchb + *(int *)(puVar10 + 0x24) * 4 + -4) =
             *(undefined4 *)(puVar10 + 0x30);
        goto LAB_41dafd6a;
      }
      puVar22 = puVar10 + 0x34;
      (**(code **)(local_878->__count + *(int *)(puVar10 + 8) * 4))
                (puVar10,iVar5,pcVar17 + *(int *)(puVar10 + 0x24) * 4,
                 &pmVar21->__value + *(int *)(puVar10 + 0x24) + -1);
      puVar10 = puVar22;
    } while (puVar22 != puVar29);
LAB_41dafdae:
    pmVar24 = local_88c;
    uVar28 = local_888;
    if (local_888 != 0) goto LAB_41dafdb8;
  }
  p_Var3 = local_880;
  if (param_7 < pmVar24) {
    piVar13 = (int *)(local_864 + (int)param_7 * 0x34);
    local_8d0 = (mbstate_t *)(param_9 + 1000);
    local_8d4 = &DAT_41e5fc08;
    local_8dc = &DAT_41e5fc08;
    local_8d8 = 0x5e8;
    local_8e0 = 0x5e8;
    local_8c4 = pmVar24;
    do {
      bVar2 = *(byte *)(piVar13 + 3);
      uVar28 = (uint)bVar2;
      local_88c = (mbstate_t *)((uVar28 & 0xf) >> 3);
      local_890 = (uVar28 & 0x1f) >> 4;
      local_8ac = (mbstate_t *)(uint)*(byte *)(piVar13 + 2);
      uVar23 = uVar28 & 1;
      local_884 = (mbstate_t *)((uVar28 & 0x3f) >> 5);
      local_894 = (uVar28 & 0x7f) >> 6;
      local_8a8 = (uint)(bVar2 >> 7);
      local_8bc = (uVar28 & 3) >> 1;
      local_888 = (uVar28 & 7) >> 2;
      local_8b8 = (*(byte *)((int)piVar13 + 0xd) & 3) >> 1;
      local_8b0 = (*(byte *)((int)piVar13 + 0xd) & 0xf) >> 3;
      local_898 = piVar13[4];
      pmVar24 = (mbstate_t *)*piVar13;
      if (piVar13[8] == -1) {
        pmVar21 = (mbstate_t *)piVar13[1];
      }
      else {
        pmVar21 = (mbstate_t *)local_86c[piVar13[8]].__count;
        if ((int)pmVar21 < 0) {
          pmVar21 = (mbstate_t *)-(int)pmVar21;
          local_884 = (mbstate_t *)0x1;
          piVar13[1] = (int)pmVar21;
          *(byte *)(piVar13 + 3) = bVar2 | 0x20;
        }
        else {
          piVar13[1] = (int)pmVar21;
        }
      }
      if (piVar13[7] != -1) {
        pmVar24 = (mbstate_t *)local_86c[piVar13[7]].__count;
        if ((int)pmVar24 < 0) {
          pmVar24 = (mbstate_t *)0xffffffff;
        }
        *piVar13 = (int)pmVar24;
      }
      local_8a4 = pmVar21;
      if ((int)pmVar21 < (int)pmVar24) {
        local_8a4 = pmVar24;
      }
      local_878 = local_8ac;
      if ((int)local_8a4 < 0x3c9) {
        local_8a4 = local_8d0;
        local_880 = (_IO_FILE *)0x0;
      }
      else {
        local_880 = (_IO_FILE *)(local_8a4 + 4);
        iVar5 = __libc_alloca_cutoff(local_880);
        if (iVar5 == 0 && 0x1000 < (int)local_880) {
          local_880 = malloc((size_t)local_880);
          if (local_880 == (_IO_FILE *)0x0) goto LAB_41db0136;
          pmVar19 = pmVar24;
          if ((int)pmVar24 <= (int)pmVar21) {
            pmVar19 = pmVar21;
          }
          local_8a4 = (mbstate_t *)(pmVar19[4].__value.__wchb + (int)(local_880->_shortbuf + -0x4b))
          ;
        }
        else {
          iVar5 = -((uint)(local_8a4[4].__value.__wchb + 3) & 0xfffffff8);
          pmVar19 = pmVar24;
          if ((int)pmVar24 <= (int)pmVar21) {
            pmVar19 = pmVar21;
          }
          local_8a4 = (mbstate_t *)(puVar30 + iVar5 + 0x28 + (int)&(&pmVar19->__value)[-1].__wch);
          local_880 = (_IO_FILE *)0x0;
          puVar30 = puVar30 + iVar5;
        }
      }
      puVar26 = (uint *)puVar30;
      if ((DAT_41e645a0 != 0) &&
         (pcVar14 = *(code **)(DAT_41e645a0 + (int)local_878 * 4), pcVar14 != (code *)0x0)) {
        iVar11 = piVar13[0xb];
        iVar5 = -(iVar11 * 4 + 7U & 0xfffffff8);
        puVar26 = (uint *)(puVar30 + iVar5);
        if (iVar11 != 0) {
          pmVar19 = local_86c + piVar13[9];
          puVar9 = (undefined4 *)(puVar30 + iVar5 + 8);
          do {
            puVar15 = puVar9 + 1;
            *puVar9 = pmVar19;
            pmVar19 = pmVar19 + 1;
            puVar9 = puVar15;
          } while ((undefined4 *)((int)(puVar30 + iVar5 + 8) + iVar11 * 4) != puVar15);
          pcVar14 = *(code **)(DAT_41e645a0 + (int)local_878 * 4);
        }
        uVar28 = (*pcVar14)(p_Var3,piVar13);
        if (uVar28 == 0xfffffffe) goto LAB_41daff8a;
        if ((int)uVar28 < 0) goto LAB_41db03da;
        if ((char *)0x7ffffffe < param_6) {
                    /* WARNING: Subroutine does not return */
          __assert_fail("(unsigned int) done < (unsigned int) INT_MAX","vfprintf-internal.c",0x811,
                        "printf_positional");
        }
        puVar26 = (uint *)(puVar30 + iVar5);
        if (uVar28 <= 0x7fffffffU - (int)param_6) goto LAB_41db0260;
        goto LAB_41db03cc;
      }
LAB_41daff8a:
      pcVar17 = local_8a0;
      pmVar19 = local_8a4;
      if ((mbstate_t *)0x5a < local_878 + -4) {
switchD_41db01f2_caseD_20:
        iVar11 = piVar13[0xb];
        iVar5 = -(iVar11 * 4 + 7U & 0xfffffff8);
        puVar9 = (undefined4 *)((int)puVar26 + iVar5 + 8);
        if (iVar11 != 0) {
          pmVar24 = local_86c + piVar13[9];
          puVar15 = puVar9;
          do {
            puVar16 = puVar15 + 1;
            *puVar15 = pmVar24;
            pmVar24 = pmVar24 + 1;
            puVar15 = puVar16;
          } while (puVar9 + iVar11 != puVar16);
        }
        pcVar17 = p_Var3->_IO_write_ptr;
        if (pcVar17 < p_Var3->_IO_write_end) {
          p_Var3->_IO_write_ptr = pcVar17 + 1;
          *pcVar17 = '%';
        }
        else {
          iVar11 = __overflow(p_Var3,0x25);
          if (iVar11 == -1) goto LAB_41db03da;
        }
        uVar23 = (uint)*(byte *)(piVar13 + 3);
        if ((int)(uVar23 << 0x1c) < 0) {
          pcVar17 = p_Var3->_IO_write_ptr;
          if (pcVar17 < p_Var3->_IO_write_end) {
            p_Var3->_IO_write_ptr = pcVar17 + 1;
            *pcVar17 = '#';
            uVar23 = (uint)*(byte *)(piVar13 + 3);
            uVar28 = 2;
          }
          else {
            iVar11 = __overflow(p_Var3,0x23);
            if (iVar11 == -1) goto LAB_41db03da;
            uVar23 = (uint)*(byte *)(piVar13 + 3);
            uVar28 = 2;
          }
        }
        else {
          uVar28 = 1;
        }
        if ((int)(uVar23 << 0x18) < 0) {
          pcVar17 = p_Var3->_IO_write_ptr;
          if (pcVar17 < p_Var3->_IO_write_end) {
            p_Var3->_IO_write_ptr = pcVar17 + 1;
            *pcVar17 = '\'';
          }
          else {
            iVar11 = __overflow(p_Var3,0x27);
            if (iVar11 == -1) goto LAB_41db03da;
          }
          uVar23 = (uint)*(byte *)(piVar13 + 3);
          uVar28 = uVar28 + 1;
        }
        if ((int)(uVar23 << 0x19) < 0) {
          pcVar17 = p_Var3->_IO_write_ptr;
          if (pcVar17 < p_Var3->_IO_write_end) {
            p_Var3->_IO_write_ptr = pcVar17 + 1;
            *pcVar17 = '+';
          }
          else {
            iVar11 = __overflow(p_Var3,0x2b);
            if (iVar11 == -1) goto LAB_41db03da;
          }
          uVar23 = (uint)*(byte *)(piVar13 + 3);
          uVar28 = uVar28 + 1;
        }
        else if ((int)(uVar23 << 0x1b) < 0) {
          pcVar17 = p_Var3->_IO_write_ptr;
          if (pcVar17 < p_Var3->_IO_write_end) {
            p_Var3->_IO_write_ptr = pcVar17 + 1;
            *pcVar17 = ' ';
          }
          else {
            iVar11 = __overflow(p_Var3,0x20);
            if (iVar11 == -1) goto LAB_41db03da;
          }
          uVar23 = (uint)*(byte *)(piVar13 + 3);
          uVar28 = uVar28 + 1;
        }
        if ((int)(uVar23 << 0x1a) < 0) {
          pcVar17 = p_Var3->_IO_write_ptr;
          if (pcVar17 < p_Var3->_IO_write_end) {
            p_Var3->_IO_write_ptr = pcVar17 + 1;
            *pcVar17 = '-';
          }
          else {
            iVar11 = __overflow(p_Var3,0x2d);
            if (iVar11 == -1) goto LAB_41db03da;
          }
          uVar28 = uVar28 + 1;
        }
        if (piVar13[4] == 0x30) {
          pcVar17 = p_Var3->_IO_write_ptr;
          if (pcVar17 < p_Var3->_IO_write_end) {
            p_Var3->_IO_write_ptr = pcVar17 + 1;
            *pcVar17 = '0';
          }
          else {
            iVar11 = __overflow(p_Var3,0x30);
            if (iVar11 == -1) goto LAB_41db03da;
          }
          uVar28 = uVar28 + 1;
        }
        if ((int)((uint)*(byte *)((int)piVar13 + 0xd) << 0x1c) < 0) {
          pcVar17 = p_Var3->_IO_write_ptr;
          if (pcVar17 < p_Var3->_IO_write_end) {
            p_Var3->_IO_write_ptr = pcVar17 + 1;
            *pcVar17 = 'I';
          }
          else {
            iVar11 = __overflow(p_Var3,0x49);
            if (iVar11 == -1) goto LAB_41db03da;
          }
          uVar28 = uVar28 + 1;
        }
        if (piVar13[1] != 0) {
          pbVar6 = (byte *)FUN_41da320c(piVar13[1],abStack_844,10,0);
          if (pbVar6 < abStack_844) {
            do {
              pbVar18 = (byte *)p_Var3->_IO_write_ptr;
              pbVar27 = pbVar6 + 1;
              bVar2 = *pbVar6;
              if (pbVar18 < p_Var3->_IO_write_end) {
                p_Var3->_IO_write_ptr = (char *)(pbVar18 + 1);
                *pbVar18 = bVar2;
              }
              else {
                iVar11 = __overflow(p_Var3,(uint)bVar2);
                if (iVar11 == -1) goto LAB_41db03da;
              }
              if (uVar28 == 0x7fffffff) goto LAB_41db03da;
              uVar28 = uVar28 + 1;
              pbVar6 = pbVar27;
            } while (pbVar27 != abStack_844);
          }
        }
        if (*piVar13 != -1) {
          pcVar17 = p_Var3->_IO_write_ptr;
          if (pcVar17 < p_Var3->_IO_write_end) {
            p_Var3->_IO_write_ptr = pcVar17 + 1;
            *pcVar17 = '.';
          }
          else {
            iVar11 = __overflow(p_Var3,0x2e);
            if (iVar11 == -1) goto LAB_41db03da;
          }
          if (uVar28 == 0x7fffffff) goto LAB_41db03da;
          uVar28 = uVar28 + 1;
          pbVar6 = (byte *)FUN_41da320c(*piVar13,abStack_844,10,0);
          if (pbVar6 < abStack_844) {
            do {
              pbVar18 = (byte *)p_Var3->_IO_write_ptr;
              pbVar27 = pbVar6 + 1;
              bVar2 = *pbVar6;
              if (pbVar18 < p_Var3->_IO_write_end) {
                p_Var3->_IO_write_ptr = (char *)(pbVar18 + 1);
                *pbVar18 = bVar2;
              }
              else {
                iVar11 = __overflow(p_Var3,(uint)bVar2);
                if (iVar11 == -1) goto LAB_41db03da;
              }
              if (uVar28 == 0x7fffffff) goto LAB_41db03da;
              uVar28 = uVar28 + 1;
              pbVar6 = pbVar27;
            } while (pbVar27 != abStack_844);
          }
        }
        uVar23 = piVar13[2];
        if (uVar23 != 0) {
          pcVar17 = p_Var3->_IO_write_ptr;
          if (pcVar17 < p_Var3->_IO_write_end) {
            p_Var3->_IO_write_ptr = pcVar17 + 1;
            *pcVar17 = (char)uVar23;
          }
          else {
            iVar11 = __overflow(p_Var3,uVar23 & 0xff);
            if (iVar11 == -1) goto LAB_41db03da;
          }
          if (uVar28 == 0x7fffffff) goto LAB_41db03da;
          uVar28 = uVar28 + 1;
        }
        if ((char *)0x7ffffffe < param_6) {
                    /* WARNING: Subroutine does not return */
          __assert_fail("(unsigned int) done < (unsigned int) INT_MAX","vfprintf-internal.c",0x834,
                        "printf_positional");
        }
        puVar26 = (uint *)((int)puVar26 + iVar5);
        if (0x7fffffffU - (int)param_6 < uVar28) goto LAB_41db03cc;
        goto LAB_41db0a22;
      }
      local_898 = local_898 & 0xff;
      local_8c0 = local_890;
      local_8c8 = local_88c;
      local_890 = uVar23;
      pmVar25 = pmVar24;
      switch(local_878) {
      default:
        goto switchD_41db01f2_caseD_20;
      case (mbstate_t *)0x25:
        pcVar17 = p_Var3->_IO_write_ptr;
        if (pcVar17 < p_Var3->_IO_write_end) {
          p_Var3->_IO_write_ptr = pcVar17 + 1;
          *pcVar17 = '%';
        }
        else {
          iVar5 = __overflow(p_Var3,0x25);
          if (iVar5 == -1) goto LAB_41db03da;
        }
        if (param_6 == (char *)0x7fffffff) goto LAB_41db03da;
        param_6 = param_6 + 1;
        goto LAB_41db0262;
      case (mbstate_t *)0x41:
      case (mbstate_t *)0x61:
        local_878 = &local_850;
        local_850.__count = (int)(local_86c + piVar13[9]);
        if ((int)(param_13 << 0x1f) < 0) {
          *(byte *)(piVar13 + 3) = *(byte *)(piVar13 + 3) & 0xfe;
        }
        *(byte *)((int)piVar13 + 0xd) = *(byte *)((int)piVar13 + 0xd) & 0xef;
        uVar28 = FUN_41da56b8(p_Var3,local_864 + (int)param_7 * 0x34,local_878);
        if (-1 < (int)uVar28) {
          if ((char *)0x7ffffffe < param_6) goto LAB_41db1322;
          if (uVar28 <= 0x7fffffffU - (int)param_6) {
LAB_41db0260:
            param_6 = param_6 + uVar28;
            goto LAB_41db0262;
          }
          iVar5 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
          *(undefined4 *)((undefined *)0x8 + iVar5) = 0x4b;
        }
        goto LAB_41db03da;
      case (mbstate_t *)0x43:
        goto switchD_41db01f2_caseD_43;
      case (mbstate_t *)0x45:
      case (mbstate_t *)0x46:
      case (mbstate_t *)0x47:
      case (mbstate_t *)0x65:
      case (mbstate_t *)0x66:
      case (mbstate_t *)0x67:
        local_88c = &local_858;
        local_858.__count = (int)(local_86c + piVar13[9]);
        if ((int)(param_13 << 0x1f) < 0) {
          piVar13[10] = 7;
          *(byte *)(piVar13 + 3) = *(byte *)(piVar13 + 3) & 0xfe;
        }
        *(byte *)((int)piVar13 + 0xd) = *(byte *)((int)piVar13 + 0xd) & 0xef;
        uVar28 = __printf_fp(p_Var3,local_864 + (int)param_7 * 0x34,local_88c);
        if (-1 < (int)uVar28) {
          if ((char *)0x7ffffffe < param_6) goto LAB_41db1322;
          if (uVar28 <= 0x7fffffffU - (int)param_6) goto LAB_41db0260;
          iVar5 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
          *(undefined4 *)((undefined *)0x8 + iVar5) = 0x4b;
        }
        goto LAB_41db03da;
      case (mbstate_t *)0x53:
      case (mbstate_t *)0x73:
        pcVar17 = (char *)local_86c[piVar13[9]].__count;
        uVar28 = local_888;
        goto LAB_41db05c2;
      case (mbstate_t *)0x58:
      case (mbstate_t *)0x78:
        local_888 = 0x10;
        break;
      case (mbstate_t *)0x63:
        if (local_888 == 0) {
          uVar28 = (int)&pmVar21[-1].__value.__wch + 3;
          if (((uint)(0 < (int)uVar28) & ((uint)local_884 ^ 1)) != 0) {
            uVar23 = _IO_padn(p_Var3,0x20,uVar28);
            if (uVar28 != uVar23) goto LAB_41db03da;
            if ((char *)0x7ffffffe < param_6) goto LAB_41db130e;
            if (0x7fffffffU - (int)param_6 < uVar28) goto LAB_41db03cc;
            param_6 = param_6 + uVar28;
          }
          pbVar6 = (byte *)p_Var3->_IO_write_ptr;
          bVar2 = (byte)local_86c[piVar13[9]].__count;
          if (pbVar6 < p_Var3->_IO_write_end) {
            p_Var3->_IO_write_ptr = (char *)(pbVar6 + 1);
            *pbVar6 = bVar2;
          }
          else {
            iVar5 = __overflow(p_Var3,(uint)bVar2);
            if (iVar5 == -1) goto LAB_41db03da;
          }
          if (param_6 == (char *)0x7fffffff) goto LAB_41db03da;
          param_6 = param_6 + 1;
          if (((uint)(0 < (int)uVar28) & (uint)local_884) != 0) {
            uVar23 = _IO_padn(p_Var3,0x20,uVar28);
            if (uVar28 != uVar23) goto LAB_41db03da;
            if ((char *)0x7ffffffe < param_6) goto LAB_41db130e;
            if (0x7fffffffU - (int)param_6 < uVar28) goto LAB_41db03cc;
            param_6 = param_6 + uVar28;
          }
          goto LAB_41db0262;
        }
switchD_41db01f2_caseD_43:
        local_878 = &local_850;
        local_858.__count = 0;
        local_858.__value.__wch = 0;
        sVar8 = wcrtomb((char *)local_878,local_86c[piVar13[9]].__count,&local_858);
        if (sVar8 == 0xffffffff) goto LAB_41db03da;
        uVar28 = (int)pmVar21 - sVar8;
        if (((uint)(0 < (int)uVar28) & ((uint)local_884 ^ 1)) != 0) {
          uVar23 = _IO_padn(p_Var3,0x20,uVar28);
          if (uVar28 == uVar23) {
            if ((char *)0x7ffffffe < param_6) goto LAB_41db130e;
            if (uVar28 <= 0x7fffffffU - (int)param_6) {
              param_6 = param_6 + uVar28;
              goto LAB_41db04c6;
            }
LAB_41db09d8:
            iVar5 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
            *(undefined4 *)((undefined *)0x8 + iVar5) = 0x4b;
          }
          goto LAB_41db03da;
        }
LAB_41db04c6:
        if ((int)param_6 < 0) {
LAB_41db134a:
                    /* WARNING: Subroutine does not return */
          __assert_fail("(size_t) done <= (size_t) INT_MAX","vfprintf-internal.c",0x819,
                        "printf_positional");
        }
        iVar5 = p_Var3[1]._flags;
        if (0x5e7 < iVar5 + 0xbe1a03f8U) {
          FUN_41dbf290();
        }
        sVar7 = (**(code **)(iVar5 + 0x1c))(p_Var3,local_878,sVar8);
        if (sVar7 != sVar8) goto LAB_41db03da;
        if (0x7fffffffU - (int)param_6 < sVar8) goto LAB_41db09d8;
        param_6 = param_6 + sVar8;
        if (((uint)(0 < (int)uVar28) & (uint)local_884) != 0) {
          uVar23 = _IO_padn(p_Var3,0x20,uVar28);
          if (uVar28 != uVar23) goto LAB_41db03da;
          if ((char *)0x7ffffffe < param_6) {
LAB_41db130e:
                    /* WARNING: Subroutine does not return */
            __assert_fail("(unsigned int) done < (unsigned int) INT_MAX","vfprintf-internal.c",0x819
                          ,"printf_positional");
          }
          if (0x7fffffffU - (int)param_6 < uVar28) goto LAB_41db09d8;
          param_6 = param_6 + uVar28;
        }
        goto LAB_41db0262;
      case (mbstate_t *)0x64:
      case (mbstate_t *)0x69:
        if ((bVar2 & 1) == 0) {
          if (local_8b8 == 0) {
            if (local_8bc == 0) {
              local_890 = local_86c[piVar13[9]].__count;
            }
            else {
              local_890 = (uint)(short)local_86c[piVar13[9]].__count;
            }
          }
          else {
            local_890 = (uint)(char)local_86c[piVar13[9]].__count;
          }
          uVar28 = (local_890 ^ (int)local_890 >> 0x1f) - ((int)local_890 >> 0x1f);
          local_890 = local_890 >> 0x1f;
          local_888 = 10;
          goto LAB_41db0a88;
        }
        local_888 = 10;
        uVar23 = local_86c[piVar13[9]].__value.__wch;
        uVar28 = (int)uVar23 >> 0x1f;
        uVar12 = uVar28 ^ local_86c[piVar13[9]].__count;
        local_890 = uVar23 >> 0x1f;
        local_8b8 = uVar12 - uVar28;
        uStack_8b4 = ((uVar28 ^ uVar23) - uVar28) - (uint)(uVar12 < uVar28);
        goto LAB_41db08aa;
      case (mbstate_t *)0x6d:
        pcVar17 = strerror_r(param_10,param_9,1000);
        uVar28 = 0;
LAB_41db05c2:
        if ((wchar_t *)pcVar17 == (wchar_t *)0x0) {
          local_888 = 0;
          if (pmVar24 == (mbstate_t *)0xffffffff || 5 < (int)pmVar24) {
            uVar28 = 6;
            pcVar17 = "(null)";
          }
          else {
            pcVar17 = "";
            uVar28 = 0;
          }
        }
        else {
          if (local_878 == (mbstate_t *)0x53) {
            uVar28 = 0;
          }
          else {
            uVar28 = (uVar28 ^ 1) & 1;
          }
          if (uVar28 == 0) {
            local_878 = &local_850;
            local_88c = &local_858;
            local_850.__count = 0;
            local_850.__value.__wch = 0;
            local_858.__count = (int)pcVar17;
            if ((int)pmVar24 < 0) {
              uVar28 = wcsrtombs((char *)0x0,(wchar_t **)local_88c,0,local_878);
              if (uVar28 != 0xffffffff) {
                local_888 = local_850.__count;
                if (local_850.__count != 0) {
                    /* WARNING: Subroutine does not return */
                  __assert_fail("__mbsinit (&mbstate)","vfprintf-internal.c",0x819,
                                "printf_positional");
                }
                uVar23 = uVar28 + 1;
                local_88c->__count = (int)pcVar17;
                iVar5 = __libc_alloca_cutoff(uVar23);
                if (iVar5 == 0 && 0x1000 < uVar23) {
                  pcVar17 = malloc(uVar23);
                  if ((wchar_t *)pcVar17 == (wchar_t *)0x0) goto LAB_41db03da;
                  local_888 = 1;
                }
                else {
                  iVar5 = -(uVar28 + 8 & 0xfffffff8);
                  pcVar17 = (char *)((int)puVar26 + iVar5 + 8);
                  puVar26 = (uint *)((int)puVar26 + iVar5);
                }
                wcsrtombs(pcVar17,(wchar_t **)local_88c,uVar23,local_878);
                goto LAB_41db05f2;
              }
            }
            else {
LAB_41db0e56:
              local_878 = &local_850;
              local_88c = &local_858;
              local_850.__count = 0;
              local_850.__value.__wch = 0;
              iVar5 = __libc_alloca_cutoff(pmVar24);
              if ((int)pmVar24 < 0x1001 || iVar5 != 0) {
                local_888 = 0;
                iVar5 = -((uint)((pmVar24->__value).__wchb + 3) & 0xfffffff8);
                pcVar17 = (char *)((int)puVar26 + iVar5 + 8);
                puVar26 = (uint *)((int)puVar26 + iVar5);
              }
              else {
                pcVar17 = malloc((size_t)pmVar24);
                if ((wchar_t *)pcVar17 == (wchar_t *)0x0) goto LAB_41db03da;
                local_888 = 1;
              }
              uVar28 = wcsrtombs(pcVar17,(wchar_t **)local_88c,(size_t)pmVar24,local_878);
              if (uVar28 != 0xffffffff) goto LAB_41db05f2;
            }
            goto LAB_41db03da;
          }
          if (pmVar24 == (mbstate_t *)0xffffffff) {
            local_888 = 0;
            uVar28 = strlen(pcVar17);
          }
          else {
LAB_41db05e4:
            uVar28 = strnlen(pcVar17,(size_t)pmVar24);
            local_888 = 0;
          }
        }
LAB_41db05f2:
        uVar23 = (int)pmVar21 - uVar28;
        if (-1 < (int)uVar23) {
          local_878 = (mbstate_t *)(uint)(uVar23 != 0);
          uVar12 = (uint)local_884 ^ 1;
          if (uVar23 == 0) {
            uVar12 = 0;
          }
          if (uVar12 != 0) {
            uVar12 = _IO_padn(p_Var3,0x20,uVar23);
            if (uVar23 != uVar12) goto LAB_41db03da;
            if ((char *)0x7ffffffe < param_6) goto LAB_41db130e;
            if (0x7fffffffU - (int)param_6 < uVar23) goto LAB_41db03cc;
            param_6 = param_6 + uVar23;
          }
          if ((int)param_6 < 0) goto LAB_41db134a;
          iVar5 = p_Var3[1]._flags;
          if (local_8d8 <= (uint)(iVar5 - (int)local_8d4)) {
            FUN_41dbf290();
          }
          uVar12 = (**(code **)(iVar5 + 0x1c))(p_Var3,pcVar17,uVar28);
          if (uVar12 != uVar28) goto LAB_41db03da;
          if (uVar28 <= 0x7fffffffU - (int)param_6) {
            param_6 = param_6 + uVar28;
            if (((uint)local_878 & (uint)local_884) != 0) {
              uVar28 = _IO_padn(p_Var3,0x20,uVar23);
              if (uVar23 != uVar28) goto LAB_41db03da;
              if ((char *)0x7ffffffe < param_6) goto LAB_41db130e;
              if (0x7fffffffU - (int)param_6 < uVar23) goto LAB_41db03cc;
              param_6 = param_6 + uVar23;
            }
            if (local_888 != 0) {
              free(pcVar17);
            }
            goto LAB_41db0262;
          }
          goto LAB_41db03cc;
        }
        if ((int)param_6 < 0) goto LAB_41db134a;
        iVar5 = p_Var3[1]._flags;
        if (local_8e0 <= (uint)(iVar5 - (int)local_8dc)) {
          FUN_41dbf290();
        }
        uVar23 = (**(code **)(iVar5 + 0x1c))(p_Var3,pcVar17,uVar28);
        if (uVar23 != uVar28) goto LAB_41db03da;
        if (0x7fffffffU - (int)param_6 < uVar28) goto LAB_41db03cc;
        param_6 = param_6 + uVar28;
        goto LAB_41db0262;
      case (mbstate_t *)0x6e:
        if (local_8cc != 0) {
          if (local_89c == 0) {
            sVar8 = strlen(local_8a0);
            local_89c = FUN_41e117a0(pcVar17,sVar8 + 1);
          }
          if (local_89c < 0) {
                    /* WARNING: Subroutine does not return */
            __libc_fatal("*** %n in writable segment detected ***\n");
          }
        }
        if ((bVar2 & 1) == 0) {
          if (local_8b8 == 0) {
            if (local_8bc == 0) {
              *(char **)local_86c[piVar13[9]].__count = param_6;
            }
            else {
              *(short *)local_86c[piVar13[9]].__count = (short)param_6;
            }
          }
          else {
            *(char *)local_86c[piVar13[9]].__count = (char)param_6;
          }
        }
        else {
          uVar31 = VectorShiftRight(CONCAT44(param_6,param_6),0x20);
          *(undefined8 *)local_86c[piVar13[9]].__count = uVar31;
        }
        goto LAB_41db0262;
      case (mbstate_t *)0x6f:
        local_888 = 8;
        break;
      case (mbstate_t *)0x70:
        uVar28 = local_86c[piVar13[9]].__count;
        if (uVar28 != 0) {
          if (-1 < (int)pmVar24) {
            if (pmVar24 != (mbstate_t *)0x0) {
              local_8a8 = 0;
              local_888 = 0x10;
              local_890 = 0;
              local_8c8 = (mbstate_t *)0x1;
              local_8ac = (mbstate_t *)0x78;
              goto LAB_41db06c8;
            }
            local_888 = 0x10;
            local_8c8 = (mbstate_t *)0x1;
            local_8ac = (mbstate_t *)0x78;
            local_8a8 = 0;
            local_890 = 0;
            goto LAB_41db0e20;
          }
          pmVar25 = (mbstate_t *)0x1;
          local_878 = (mbstate_t *)FUN_41da320c(uVar28,local_8a4,0x10,0);
          local_8c8 = (mbstate_t *)0x1;
          local_890 = 0;
          local_888 = 0x10;
          local_8ac = (mbstate_t *)0x78;
          goto LAB_41db070e;
        }
        if ((int)pmVar24 < 5) {
          pmVar24 = (mbstate_t *)&DAT_00000005;
        }
        if (local_878 == (mbstate_t *)0x53) {
          local_858.__count = (int)"(nil)";
          goto LAB_41db0e56;
        }
        pcVar17 = "(nil)";
        goto LAB_41db05e4;
      case (mbstate_t *)0x75:
        local_888 = 10;
      }
      if ((bVar2 & 1) == 0) {
        if (local_8b8 == 0) {
          if (local_8bc == 0) {
            local_894 = local_8bc;
            local_8c0 = local_8bc;
            local_890 = local_8bc;
            uVar28 = local_86c[piVar13[9]].__count;
          }
          else {
            local_894 = local_8b8;
            local_8c0 = local_8b8;
            local_890 = local_8b8;
            uVar28 = (uint)(ushort)local_86c[piVar13[9]].__count;
          }
        }
        else {
          uVar28 = (uint)(byte)local_86c[piVar13[9]].__count;
          local_8c0 = uVar23;
          local_894 = uVar23;
        }
LAB_41db0a88:
        if ((int)pmVar24 < 0) {
          pmVar25 = (mbstate_t *)0x1;
LAB_41db06d2:
          uVar23 = local_888;
          pmVar19 = (mbstate_t *)
                    FUN_41da320c(uVar28,local_8a4,local_888,local_8ac == (mbstate_t *)0x58);
          pmVar24 = local_8a4;
          uVar12 = local_8a8;
          if (param_11 == (char *)0x0) {
            uVar12 = 0;
          }
          local_878 = pmVar19;
          if (uVar12 == 0) {
            if (uVar23 == 10) {
              uVar23 = local_8b0 & 1;
            }
            else {
              uVar23 = 0;
            }
          }
          else {
            *puVar26 = param_12;
            local_878 = (mbstate_t *)FUN_41daf970(param_9,pmVar19,pmVar24,param_11);
            if (local_888 == 10) {
              uVar23 = local_8b0 & 1;
            }
            else {
              uVar23 = 0;
            }
          }
          pmVar24 = local_8a4;
          if (uVar23 == 0) {
LAB_41db070e:
            pmVar24 = (mbstate_t *)((int)local_8a4 - (int)local_878);
          }
          else {
            local_878 = (mbstate_t *)FUN_41dafa34(local_878,local_8a4,local_8a4);
            pmVar24 = (mbstate_t *)((int)pmVar24 - (int)local_878);
          }
          goto LAB_41db0714;
        }
        if (pmVar24 != (mbstate_t *)0x0) {
LAB_41db06c8:
          local_8a8 = local_8a8 & 1;
          local_898 = 0x20;
          goto LAB_41db06d2;
        }
        if (uVar28 != 0) {
LAB_41db0e20:
          local_8a8 = local_8a8 & 1;
          local_898 = 0x20;
          pmVar25 = (mbstate_t *)0x0;
          goto LAB_41db06d2;
        }
        if (local_888 == 8) {
          uVar23 = (uint)local_88c & 1;
        }
        else {
          uVar23 = 0;
        }
        if (uVar23 == 0) {
          local_878 = local_8a4;
          pmVar25 = (mbstate_t *)0x0;
        }
        else {
          pmVar24 = (mbstate_t *)0x1;
          local_878 = (mbstate_t *)(local_8a4[-1].__value.__wchb + 3);
          local_8a4[-1].__value.__wchb[3] = '0';
          pmVar25 = (mbstate_t *)0xffffffff;
        }
        local_898 = 0x20;
        pmVar19 = (mbstate_t *)0x0;
LAB_41db0720:
        if (local_884 == (mbstate_t *)0x0) {
          uVar23 = (int)pmVar21 -
                   ((int)&(pmVar24->__value).__wch + (int)&(&pmVar19->__value)[-2].__wch);
          if (uVar28 != 0) {
            pmVar20 = local_8c8;
            goto LAB_41db0a58;
          }
          goto LAB_41db0734;
        }
LAB_41db02d6:
        if (local_890 != 0) {
          pcVar17 = p_Var3->_IO_write_ptr;
          if (pcVar17 < p_Var3->_IO_write_end) {
            p_Var3->_IO_write_ptr = pcVar17 + 1;
            *pcVar17 = '-';
LAB_41db02f8:
            if (param_6 != (char *)0x7fffffff) {
              param_6 = param_6 + 1;
              pmVar21 = (mbstate_t *)(pmVar21[-1].__value.__wchb + 3);
              goto LAB_41db0308;
            }
          }
          else {
            iVar5 = 0x2d;
LAB_41db0d0e:
            local_884 = pmVar25;
            iVar5 = __overflow(p_Var3,iVar5);
            pmVar25 = local_884;
            if (iVar5 != -1) goto LAB_41db02f8;
          }
          goto LAB_41db03da;
        }
        if (local_894 != 0) {
          pcVar17 = p_Var3->_IO_write_ptr;
          if (p_Var3->_IO_write_end <= pcVar17) {
            iVar5 = 0x2b;
            goto LAB_41db0d0e;
          }
          p_Var3->_IO_write_ptr = pcVar17 + 1;
          *pcVar17 = '+';
          goto LAB_41db02f8;
        }
        if (local_8c0 != 0) {
          pcVar17 = p_Var3->_IO_write_ptr;
          if (p_Var3->_IO_write_end <= pcVar17) {
            iVar5 = 0x20;
            goto LAB_41db0d0e;
          }
          p_Var3->_IO_write_ptr = pcVar17 + 1;
          *pcVar17 = ' ';
          goto LAB_41db02f8;
        }
LAB_41db0308:
        if (uVar28 != 0) {
          if (local_888 == 0x10) {
            uVar28 = (uint)local_8c8 & 1;
          }
          else {
            uVar28 = 0;
          }
          if (uVar28 == 0) goto LAB_41db0360;
          pcVar17 = p_Var3->_IO_write_ptr;
          if (pcVar17 < p_Var3->_IO_write_end) {
            p_Var3->_IO_write_ptr = pcVar17 + 1;
            *pcVar17 = '0';
          }
          else {
            local_884 = pmVar25;
            iVar5 = __overflow(p_Var3,0x30);
            pmVar25 = local_884;
            if (iVar5 == -1) goto LAB_41db03da;
          }
          if (param_6 != (char *)0x7fffffff) {
            pcVar17 = p_Var3->_IO_write_ptr;
            if (pcVar17 < p_Var3->_IO_write_end) {
              p_Var3->_IO_write_ptr = pcVar17 + 1;
              *pcVar17 = (char)local_8ac;
            }
            else {
              local_884 = pmVar25;
              iVar5 = __overflow(p_Var3,(int)local_8ac);
              pmVar25 = local_884;
              if (iVar5 == -1) goto LAB_41db03da;
            }
            if (param_6 != (char *)0x7ffffffe) {
              param_6 = param_6 + 2;
              pmVar21 = (mbstate_t *)(pmVar21[-1].__value.__wchb + 2);
              goto LAB_41db0360;
            }
          }
          goto LAB_41db03da;
        }
LAB_41db0360:
        uVar28 = (int)pmVar21 -
                 ((int)&(pmVar19->__value).__wch + (int)&(&pmVar24->__value)[-2].__wch);
        if ((int)pmVar25 < 1) {
LAB_41db036e:
          if ((int)param_6 < 0) goto LAB_41db1336;
          iVar5 = p_Var3[1]._flags;
          if (0x5e7 < iVar5 + 0xbe1a03f8U) {
            FUN_41dbf290();
          }
          pmVar21 = (mbstate_t *)(**(code **)(iVar5 + 0x1c))(p_Var3,local_878,pmVar24);
          if (pmVar24 != pmVar21) goto LAB_41db03da;
          if (0x7fffffff - (int)param_6 < (int)pmVar24) goto LAB_41db03cc;
          param_6 = (pmVar24->__value).__wchb + (int)(param_6 + -4);
          if (0 < (int)uVar28) {
            uVar23 = _IO_padn(p_Var3,0x20,uVar28);
            if (uVar28 != uVar23) goto LAB_41db03da;
            if ((char *)0x7ffffffe < param_6) goto LAB_41db1322;
            if (0x7fffffffU - (int)param_6 < uVar28) goto LAB_41db03cc;
LAB_41db0a22:
            param_6 = param_6 + uVar28;
          }
          goto LAB_41db0262;
        }
        pmVar21 = (mbstate_t *)_IO_padn(p_Var3,0x30,(__ssize_t)pmVar19);
        if (pmVar21 != pmVar19) goto LAB_41db03da;
        if ((char *)0x7ffffffe < param_6) goto LAB_41db1322;
        if (pmVar19 <= (mbstate_t *)(0x7fffffff - (int)param_6)) {
          param_6 = (char *)((int)&(pmVar19->__value).__wch + (int)(param_6 + -4));
          goto LAB_41db036e;
        }
LAB_41db03cc:
        iVar5 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
        *(undefined4 *)((undefined *)0x8 + iVar5) = 0x4b;
LAB_41db03da:
        if (local_880 == (_IO_FILE *)0x0) goto LAB_41db0136;
        param_6 = (char *)0xffffffff;
        free(local_880);
        break;
      }
      local_894 = 0;
      local_8c0 = 0;
      local_890 = 0;
      local_8b8 = local_86c[piVar13[9]].__count;
      uStack_8b4 = local_86c[piVar13[9]].__value.__wch;
LAB_41db08aa:
      uVar12 = local_888;
      uVar23 = uStack_8b4;
      uVar28 = local_8b8;
      if ((int)pmVar24 < 0) {
        pmVar24 = (mbstate_t *)0x1;
LAB_41db0b2e:
        *puVar26 = (uint)(local_878 == (mbstate_t *)0x58);
        pmVar19 = (mbstate_t *)FUN_41da32a0(uVar28,uVar23,pmVar19,uVar12);
        uVar28 = local_8a8;
        if (param_11 == (char *)0x0) {
          uVar28 = 0;
        }
        local_878 = pmVar19;
        if (uVar28 != 0) {
          *puVar26 = param_12;
          local_878 = (mbstate_t *)FUN_41daf970(param_9,pmVar19,local_8a4,param_11);
        }
        pmVar19 = local_8a4;
        if (local_888 == 10) {
          uVar28 = local_8b0 & 1;
        }
        else {
          uVar28 = 0;
        }
        pmVar25 = pmVar24;
        if (uVar28 == 0) {
          pmVar19 = (mbstate_t *)((int)local_8a4 - (int)local_878);
        }
        else {
          local_878 = (mbstate_t *)FUN_41dafa34(local_878,local_8a4,local_8a4);
          pmVar19 = (mbstate_t *)((int)pmVar19 - (int)local_878);
        }
      }
      else {
        if ((pmVar24 != (mbstate_t *)0x0) || (uStack_8b4 != 0 || local_8b8 != 0)) {
          local_898 = 0x20;
          goto LAB_41db0b2e;
        }
        if (local_888 == 8) {
          uVar28 = (uint)local_88c & 1;
        }
        else {
          uVar28 = 0;
        }
        if (uVar28 == 0) {
          local_878 = local_8a4;
          local_898 = 0x20;
          pmVar19 = pmVar24;
        }
        else {
          local_878 = (mbstate_t *)(local_8a4[-1].__value.__wchb + 3);
          local_8a4[-1].__value.__wchb[3] = '0';
          local_898 = 0x20;
          pmVar19 = (mbstate_t *)0x1;
        }
      }
      uVar28 = (uint)(local_8b8 != 0 || uStack_8b4 != 0);
      pmVar24 = pmVar19;
LAB_41db0714:
      pmVar20 = local_8c8;
      if ((int)pmVar24 < (int)pmVar25) {
        pmVar25 = (mbstate_t *)((int)pmVar25 - (int)pmVar24);
        pmVar19 = pmVar25;
        goto LAB_41db0720;
      }
      if (uVar28 == 0) {
        pmVar25 = (mbstate_t *)((int)pmVar25 - (int)pmVar24);
        pmVar19 = (mbstate_t *)0x0;
        if (local_884 == (mbstate_t *)0x0) {
          uVar23 = (int)pmVar21 - (int)pmVar24;
          uVar28 = 0;
          pmVar19 = (mbstate_t *)0x0;
          goto LAB_41db0734;
        }
        goto LAB_41db02d6;
      }
      if (local_888 == 8) {
        uVar23 = (uint)local_8c8 & 1;
      }
      else {
        uVar23 = 0;
      }
      if (uVar23 == 0) {
        pmVar25 = (mbstate_t *)((int)pmVar25 - (int)pmVar24);
        pmVar19 = (mbstate_t *)0x0;
      }
      else {
        pmVar24 = (mbstate_t *)((int)local_8a4 - (int)(local_878[-1].__value.__wchb + 3));
        pmVar19 = local_878 + -1;
        local_878 = (mbstate_t *)(local_878[-1].__value.__wchb + 3);
        (pmVar19->__value).__wchb[3] = '0';
        pmVar25 = (mbstate_t *)((int)pmVar25 - (int)pmVar24);
        local_888 = 8;
        pmVar19 = (mbstate_t *)((uint)pmVar25 & ~((int)pmVar25 >> 0x1f));
      }
      if (local_884 != (mbstate_t *)0x0) goto LAB_41db02d6;
      uVar23 = (int)pmVar21 - ((int)&(pmVar19->__value).__wch + (int)&(&pmVar24->__value)[-2].__wch)
      ;
LAB_41db0a58:
      uVar12 = (uint)pmVar20 & 1;
      if (local_888 != 0x10) {
        uVar12 = 0;
      }
      if (uVar12 != 0) {
        uVar23 = uVar23 - 2;
      }
LAB_41db0734:
      if ((local_8c0 != 0 || local_890 != 0) || local_894 != 0) {
        uVar23 = uVar23 - 1;
        if (local_898 == 0x20) {
          if (0 < (int)uVar23) goto LAB_41db0afe;
          uVar23 = 0;
        }
LAB_41db074e:
        if (local_890 == 0) {
          if (local_894 == 0) {
            if (local_8c0 == 0) goto LAB_41db077a;
            pcVar17 = p_Var3->_IO_write_ptr;
            if (p_Var3->_IO_write_end <= pcVar17) {
              iVar5 = __overflow(p_Var3,0x20);
              goto joined_r0x41db0fbe;
            }
            p_Var3->_IO_write_ptr = pcVar17 + 1;
            *pcVar17 = ' ';
          }
          else {
            pcVar17 = p_Var3->_IO_write_ptr;
            if (p_Var3->_IO_write_end <= pcVar17) {
              iVar5 = __overflow(p_Var3,0x2b);
              goto joined_r0x41db0fbe;
            }
            p_Var3->_IO_write_ptr = pcVar17 + 1;
            *pcVar17 = '+';
          }
        }
        else {
          pcVar17 = p_Var3->_IO_write_ptr;
          if (pcVar17 < p_Var3->_IO_write_end) {
            p_Var3->_IO_write_ptr = pcVar17 + 1;
            *pcVar17 = '-';
          }
          else {
            iVar5 = __overflow(p_Var3,0x2d);
joined_r0x41db0fbe:
            if (iVar5 == -1) goto LAB_41db03da;
          }
        }
        if (param_6 != (char *)0x7fffffff) {
          param_6 = param_6 + 1;
          goto LAB_41db077a;
        }
        goto LAB_41db03da;
      }
      if (local_898 == 0x20) {
        if (0 < (int)uVar23) {
LAB_41db0afe:
          uVar12 = _IO_padn(p_Var3,0x20,uVar23);
          if (uVar23 != uVar12) goto LAB_41db03da;
          if ((char *)0x7ffffffe < param_6) goto LAB_41db1322;
          if (0x7fffffffU - (int)param_6 < uVar23) goto LAB_41db03cc;
          param_6 = param_6 + uVar23;
          uVar23 = 0;
          goto LAB_41db074e;
        }
        uVar23 = 0;
      }
LAB_41db077a:
      if (uVar28 != 0) {
        if (local_888 == 0x10) {
          uVar28 = (uint)local_8c8 & 1;
        }
        else {
          uVar28 = 0;
        }
        if (uVar28 == 0) goto LAB_41db07d2;
        pcVar17 = p_Var3->_IO_write_ptr;
        if (pcVar17 < p_Var3->_IO_write_end) {
          p_Var3->_IO_write_ptr = pcVar17 + 1;
          *pcVar17 = '0';
        }
        else {
          iVar5 = __overflow(p_Var3,0x30);
          if (iVar5 == -1) goto LAB_41db03da;
        }
        if (param_6 != (char *)0x7fffffff) {
          pcVar17 = p_Var3->_IO_write_ptr;
          if (pcVar17 < p_Var3->_IO_write_end) {
            p_Var3->_IO_write_ptr = pcVar17 + 1;
            *pcVar17 = (char)local_8ac;
          }
          else {
            iVar5 = __overflow(p_Var3,(int)local_8ac);
            if (iVar5 == -1) goto LAB_41db03da;
          }
          if (param_6 != (char *)0x7ffffffe) {
            param_6 = param_6 + 2;
            goto LAB_41db07d2;
          }
        }
        goto LAB_41db03da;
      }
LAB_41db07d2:
      uVar28 = (int)&(pmVar19->__value).__wch + (uVar23 - 4);
      if (0 < (int)uVar28) {
        uVar23 = _IO_padn(p_Var3,0x30,uVar28);
        if (uVar28 != uVar23) goto LAB_41db03da;
        if ((char *)0x7ffffffe < param_6) {
LAB_41db1322:
                    /* WARNING: Subroutine does not return */
          __assert_fail("(unsigned int) done < (unsigned int) INT_MAX","vfprintf-internal.c",0x818,
                        "printf_positional");
        }
        if (0x7fffffffU - (int)param_6 < uVar28) goto LAB_41db03cc;
        param_6 = param_6 + uVar28;
      }
      if ((int)param_6 < 0) {
LAB_41db1336:
                    /* WARNING: Subroutine does not return */
        __assert_fail("(size_t) done <= (size_t) INT_MAX","vfprintf-internal.c",0x818,
                      "printf_positional");
      }
      iVar5 = p_Var3[1]._flags;
      if (0x5e7 < iVar5 + 0xbe1a03f8U) {
        FUN_41dbf290();
      }
      pmVar21 = (mbstate_t *)(**(code **)(iVar5 + 0x1c))(p_Var3,local_878,pmVar24);
      if (pmVar24 != pmVar21) goto LAB_41db03da;
      if (0x7fffffff - (int)param_6 < (int)pmVar24) goto LAB_41db03cc;
      param_6 = (pmVar24->__value).__wchb + (int)(param_6 + -4);
LAB_41db0262:
      if (local_880 != (_IO_FILE *)0x0) {
        free(local_880);
      }
      if ((int)param_6 < 0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("(size_t) done <= (size_t) INT_MAX","vfprintf-internal.c",0x83e,
                      "printf_positional");
      }
      iVar5 = p_Var3[1]._flags;
      if (0x5e7 < iVar5 + 0xbe1a03f8U) {
        FUN_41dbf290();
      }
      iVar5 = (**(code **)(iVar5 + 0x1c))(p_Var3,piVar13[5],piVar13[6] - piVar13[5]);
      if (iVar5 != piVar13[6] - piVar13[5]) goto LAB_41db0136;
      if (0x7fffffff - (int)param_6 < iVar5) {
        iVar5 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
        param_6 = (char *)0xffffffff;
        *(undefined4 *)((undefined *)0x8 + iVar5) = 0x4b;
        break;
      }
      param_6 = param_6 + iVar5;
      piVar13 = piVar13 + 0xd;
      param_7 = (mbstate_t *)((int)&param_7->__count + 1);
      puVar30 = (undefined1 *)puVar26;
    } while (param_7 < local_8c4);
  }
LAB_41db013a:
  if (*local_874 != local_87c) {
    free(*local_874);
  }
  if (*local_868 != local_870) {
    free(*local_868);
  }
  return param_6;
}
