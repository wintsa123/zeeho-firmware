// 功能：内部函数：中止执行流程或报告断言失败；调用 coprocessor_movefromRt、FUN_41db73e0、__libc_scratch_buffer_grow_preserve、__libc_scratch_buffer_set_array_size、memset，使用字符串 "(mode_flags & PRINTF_FORTIFY) != 0"，并访问全局量 LAB_41db3a76，按多分支选择处理路径。
// 名称：FUN_41db3548
// 地址：0x41db3548
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

uint FUN_41db3548(void *param_1,wchar_t *param_2,int param_3,undefined4 param_4,int *param_5,
                 uint param_6,undefined1 **param_7,int *param_8,char *param_9,int param_10,
                 char *param_11,undefined4 param_12,uint param_13)

{
  bool bVar1;
  byte bVar2;
  wchar_t *pwVar3;
  void *pvVar4;
  int iVar5;
  wint_t wVar6;
  wint_t *pwVar7;
  uint *puVar8;
  size_t sVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined1 *puVar12;
  undefined4 uVar13;
  undefined1 *puVar14;
  undefined4 *puVar15;
  undefined *puVar16;
  int *piVar17;
  uint uVar18;
  code *pcVar19;
  int iVar20;
  undefined8 *puVar21;
  uint uVar22;
  char *pcVar23;
  undefined1 **ppuVar24;
  undefined1 *puVar25;
  char *pcVar26;
  undefined1 **ppuVar27;
  uint uVar28;
  undefined1 **ppuVar29;
  char *pcVar30;
  undefined1 *puVar31;
  uint *puVar32;
  uint *puVar33;
  undefined1 **ppuVar34;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined8 uVar35;
  undefined1 local_900 [12];
  uint local_8f4;
  undefined4 *local_8f0;
  uint local_8ec;
  undefined4 *local_8e8;
  char *local_8e4;
  uint local_8e0;
  undefined1 **local_8dc;
  undefined1 **local_8d8;
  undefined1 *local_8d4;
  undefined1 *local_8d0;
  undefined1 *puStack_8cc;
  uint local_8c8;
  uint local_8c4;
  undefined1 **local_8c0;
  undefined1 **local_8bc;
  undefined1 **local_8b8;
  uint local_8b4;
  undefined1 **local_8b0;
  wchar_t *local_8ac;
  int local_8a8;
  char *local_8a4;
  undefined1 **local_8a0;
  undefined1 **local_89c;
  void *local_898;
  undefined1 *local_894;
  undefined1 **local_890;
  undefined1 **local_88c;
  undefined1 *local_888;
  undefined1 **local_884;
  undefined1 **local_880;
  undefined1 *local_87c;
  char *local_878;
  undefined1 **local_874;
  mbstate_t local_870 [5];
  undefined1 uStack_841;
  undefined1 *local_840;
  undefined4 local_83c;
  undefined1 auStack_838 [1024];
  undefined1 *local_438;
  undefined4 local_434;
  undefined1 local_430 [1028];

  puVar12 = local_900;
  local_880 = &local_840;
  local_83c = 0x400;
  local_88c = &local_438;
  local_434 = 0x400;
  local_888 = auStack_838;
  local_894 = local_430;
  local_878 = (char *)0x0;
  if (param_11 == (char *)0xffffffff) {
    piVar17 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    param_11 = *(char **)(*(int *)(*piVar17 + 4) + 0x2c);
    param_12 = *(undefined4 *)(*(int *)(*piVar17 + 4) + 0x34);
    if (0xfd < (byte)(*param_11 - 1U)) {
      param_11 = (char *)0x0;
    }
  }
  local_8ac = param_2;
  local_8a8 = param_3;
  local_898 = param_1;
  local_87c = local_888;
  local_840 = local_888;
  local_438 = local_894;
  if (*param_8 == 0) {
    ppuVar27 = (undefined1 **)0x0;
    pcVar30 = (char *)0x0;
  }
  else {
    local_884 = (undefined1 **)0x4ec4ec4f;
    pcVar30 = (char *)0x0;
    ppuVar27 = (undefined1 **)0x0;
    ppuVar24 = (undefined1 **)0x13;
    while( true ) {
      puVar14 = local_87c + (int)ppuVar27 * 0x34;
      ppuVar27 = (undefined1 **)((int)ppuVar27 + 1);
      iVar5 = FUN_41db73e0(param_8,pcVar30,puVar14,&local_878);
      param_8 = *(int **)(puVar14 + 0x18);
      pcVar30 = pcVar30 + iVar5;
      if (*param_8 == 0) break;
      if (ppuVar24 == ppuVar27) {
        iVar5 = __libc_scratch_buffer_grow_preserve(local_880);
        if (iVar5 == 0) goto LAB_41db3a76;
        local_87c = *local_880;
        ppuVar24 = (undefined1 **)(ZEXT48(local_884) * ZEXT48(local_880[1]) >> 0x24);
      }
    }
    if (pcVar30 < local_878) {
      pcVar30 = local_878;
    }
  }
  ppuVar24 = local_88c;
  iVar5 = __libc_scratch_buffer_set_array_size(local_88c,pcVar30,0x10);
  if (iVar5 == 0) {
LAB_41db3a76:
    param_6 = 0xffffffff;
    goto LAB_41db3a7a;
  }
  local_884 = (undefined1 **)*ppuVar24;
  local_89c = local_884 + (int)pcVar30 * 2;
  local_8e0 = param_13 & 2;
  ppuVar24 = local_89c + (int)pcVar30;
  if (local_8e0 == 0) {
    iVar5 = 0;
  }
  else {
    iVar5 = 0xff;
  }
  memset(ppuVar24,iVar5,(int)pcVar30 * 4);
  ppuVar29 = local_89c;
  if (ppuVar27 == (undefined1 **)0x0) {
    if (pcVar30 == (char *)0x0) goto LAB_41db3a7a;
LAB_41db36d2:
    ppuVar24 = ppuVar24 + -1;
    pcVar26 = (char *)0x0;
    ppuVar29 = local_884;
    puVar12 = local_900;
    do {
      iVar5 = DAT_41e622ac;
      ppuVar24 = ppuVar24 + 1;
      puVar14 = *ppuVar24;
      if ((int)puVar14 < 8) {
        if ((int)puVar14 < -1) {
LAB_41db372a:
          if ((int)puVar14 << 0x14 < 0) {
switchD_41db36fe_caseD_0:
            piVar17 = (int *)*param_5;
            *param_5 = (int)(piVar17 + 1);
            ppuVar29[(int)pcVar26 * 2] = (undefined1 *)*piVar17;
          }
          else {
LAB_41db3ba8:
            if ((DAT_41e622ac == 0) ||
               (*(int *)(DAT_41e622ac + (int)(puVar14 + 0x3ffffff8) * 4) == 0)) {
              (ppuVar29 + (int)pcVar26 * 2)[0] = (undefined1 *)0x0;
              (ppuVar29 + (int)pcVar26 * 2)[1] = (undefined1 *)0x0;
            }
            else {
              puVar14 = local_89c[(int)pcVar26];
              ppuVar29[(int)pcVar26 * 2] = puVar12 + -((uint)(puVar14 + 7) & 0xfffffff8) + 8;
              local_890 = ppuVar29;
              (**(code **)(iVar5 + (int)(*ppuVar24 + 0x3ffffff8) * 4))
                        (puVar12 + -((uint)(puVar14 + 7) & 0xfffffff8) + 8,param_5);
              ppuVar29 = local_890;
              puVar12 = puVar12 + -((uint)(puVar14 + 7) & 0xfffffff8);
            }
          }
        }
        else {
          switch(puVar14) {
          case (undefined1 *)0x0:
          case (undefined1 *)0x1:
          case (undefined1 *)0x2:
          case (undefined1 *)0x3:
          case (undefined1 *)0x4:
          case (undefined1 *)0x5:
            goto switchD_41db36fe_caseD_0;
          case (undefined1 *)0x6:
          case (undefined1 *)0x7:
            puVar21 = (undefined8 *)(*param_5 + 7U & 0xfffffff8);
            *param_5 = (int)(puVar21 + 1);
            *(undefined8 *)(ppuVar29 + (int)pcVar26 * 2) = *puVar21;
            break;
          default:
            if (local_8e0 == 0) {
                    /* WARNING: Subroutine does not return */
              __assert_fail("(mode_flags & PRINTF_FORTIFY) != 0","vfprintf-internal.c",0x796,
                            "printf_positional");
            }
                    /* WARNING: Subroutine does not return */
            __libc_fatal("*** invalid %N$ use detected ***\n");
          }
        }
      }
      else if (puVar14 == (undefined1 *)0x107) {
        puVar21 = (undefined8 *)(*param_5 + 7U & 0xfffffff8);
        *param_5 = (int)(puVar21 + 1);
        *(undefined8 *)(ppuVar29 + (int)pcVar26 * 2) = *puVar21;
        if ((param_13 & 1) != 0) {
          *ppuVar24 = (undefined1 *)((uint)*ppuVar24 & 0xfffffeff);
        }
      }
      else {
        if (0x107 < (int)puVar14) {
          if (((uint)(puVar14 + -0x200) & 0xfffffdff) == 0) goto switchD_41db36fe_caseD_0;
          goto LAB_41db372a;
        }
        if (puVar14 != (undefined1 *)0x100) goto LAB_41db3ba8;
        puVar21 = (undefined8 *)(*param_5 + 7U & 0xfffffff8);
        *param_5 = (int)(puVar21 + 1);
        *(undefined8 *)(ppuVar29 + (int)pcVar26 * 2) = *puVar21;
      }
      pcVar26 = pcVar26 + 1;
    } while (pcVar26 < pcVar30);
  }
  else {
    puVar31 = local_87c + (int)ppuVar27 * 0x34;
    local_890 = (undefined1 **)&DAT_41e622a8;
    puVar14 = local_87c;
    local_8a4 = pcVar30;
    local_8a0 = ppuVar27;
    do {
      while( true ) {
        if (*(int *)(puVar14 + 0x20) != -1) {
          ppuVar24[*(int *)(puVar14 + 0x20)] = (undefined1 *)0x0;
        }
        if (*(int *)(puVar14 + 0x1c) != -1) {
          ppuVar24[*(int *)(puVar14 + 0x1c)] = (undefined1 *)0x0;
        }
        iVar5 = *(int *)(puVar14 + 0x2c);
        if (iVar5 != 0) break;
LAB_41db3684:
        puVar14 = puVar14 + 0x34;
        if (puVar31 == puVar14) goto LAB_41db36c8;
      }
      if (iVar5 == 1) {
        ppuVar24[*(int *)(puVar14 + 0x24)] = *(undefined1 **)(puVar14 + 0x28);
        ppuVar29[*(int *)(puVar14 + 0x24)] = *(undefined1 **)(puVar14 + 0x30);
        goto LAB_41db3684;
      }
      puVar25 = puVar14 + 0x34;
      (**(code **)(*local_890 + *(int *)(puVar14 + 8) * 4))
                (puVar14,iVar5,ppuVar24 + *(int *)(puVar14 + 0x24),
                 ppuVar29 + *(int *)(puVar14 + 0x24));
      puVar14 = puVar25;
    } while (puVar31 != puVar25);
LAB_41db36c8:
    ppuVar27 = local_8a0;
    pcVar30 = local_8a4;
    if (local_8a4 != (char *)0x0) goto LAB_41db36d2;
  }
  pvVar4 = local_898;
  if (param_7 < ppuVar27) {
    puVar32 = (uint *)(local_87c + (int)param_7 * 0x34);
    local_8e4 = param_9 + 1000;
    local_8e8 = &DAT_41e5fc08;
    local_8f0 = &DAT_41e5fc08;
    local_8ec = 0x5e8;
    local_8f4 = 0x5e8;
    local_8dc = ppuVar27;
    do {
      bVar2 = (byte)puVar32[3];
      uVar18 = (uint)bVar2;
      local_8b8 = (undefined1 **)((uVar18 & 0x1f) >> 4);
      local_8a0 = (undefined1 **)((uVar18 & 0x3f) >> 5);
      local_8b0 = (undefined1 **)((uVar18 & 0x7f) >> 6);
      local_8b4 = (uint)(bVar2 >> 7);
      local_89c = (undefined1 **)(uVar18 & 1);
      local_8d8 = (undefined1 **)((uVar18 & 3) >> 1);
      local_8d0 = (undefined1 *)((*(byte *)((int)puVar32 + 0xd) & 3) >> 1);
      local_8c8 = (*(byte *)((int)puVar32 + 0xd) & 0xf) >> 3;
      local_8c0 = (undefined1 **)((uVar18 & 0xf) >> 3);
      local_8c4 = (uint)(byte)puVar32[4];
      uVar28 = -((int)(uVar18 << 0x1d) >> 0x1f);
      uVar18 = puVar32[8];
      local_890 = (undefined1 **)puVar32[2];
      if (uVar18 == 0xffffffff) {
        ppuVar27 = (undefined1 **)puVar32[1];
      }
      ppuVar24 = (undefined1 **)*puVar32;
      if (uVar18 != 0xffffffff) {
        ppuVar27 = (undefined1 **)local_884[uVar18 * 2];
        if ((int)ppuVar27 < 0) {
          ppuVar27 = (undefined1 **)-(int)ppuVar27;
          local_8a0 = (undefined1 **)0x1;
          puVar32[1] = (uint)ppuVar27;
          *(byte *)(puVar32 + 3) = bVar2 | 0x20;
        }
        else {
          puVar32[1] = (uint)ppuVar27;
        }
      }
      if (puVar32[7] != 0xffffffff) {
        ppuVar24 = (undefined1 **)local_884[puVar32[7] * 2];
        if ((int)ppuVar24 < 0) {
          ppuVar24 = (undefined1 **)0xffffffff;
        }
        *puVar32 = (uint)ppuVar24;
      }
      ppuVar29 = ppuVar27;
      if ((int)ppuVar27 < (int)ppuVar24) {
        ppuVar29 = ppuVar24;
      }
      local_8bc = local_8c0;
      if ((int)ppuVar29 < 0xdb) {
        local_8a4 = local_8e4;
        local_898 = (void *)0x0;
      }
      else {
        local_898 = (void *)((int)(ppuVar29 + 8) * 4);
        iVar5 = __libc_alloca_cutoff(local_898);
        if (iVar5 == 0 && 0x1000 < local_898) {
          local_898 = malloc((size_t)local_898);
          if (local_898 == (void *)0x0) goto LAB_41db3a76;
          ppuVar29 = ppuVar24;
          if ((int)ppuVar24 <= (int)ppuVar27) {
            ppuVar29 = ppuVar27;
          }
          local_8a4 = (char *)((int)local_898 + (int)(ppuVar29 + 8) * 4);
        }
        else {
          iVar5 = -((int)local_898 + 7U & 0xfffffff8);
          ppuVar29 = ppuVar24;
          if ((int)ppuVar24 <= (int)ppuVar27) {
            ppuVar29 = ppuVar27;
          }
          local_8a4 = puVar12 + (int)(ppuVar29 + 8) * 4 + iVar5 + 8;
          local_898 = (void *)0x0;
          puVar12 = puVar12 + iVar5;
        }
      }
      puVar8 = (uint *)puVar12;
      if ((local_890 < (undefined1 **)0x100) && (DAT_41e645a0 != 0)) {
        pcVar19 = *(code **)(DAT_41e645a0 + (int)local_890 * 4);
        iVar5 = (int)local_890 * 4;
        if (pcVar19 == (code *)0x0) goto LAB_41db38a2;
        uVar18 = puVar32[0xb];
        iVar20 = -(uVar18 * 4 + 7 & 0xfffffff8);
        puVar33 = (uint *)(puVar12 + iVar20);
        if (uVar18 != 0) {
          ppuVar29 = local_884 + puVar32[9] * 2;
          puVar11 = (undefined4 *)(puVar12 + iVar20 + 8);
          do {
            puVar15 = puVar11 + 1;
            *puVar11 = ppuVar29;
            ppuVar29 = ppuVar29 + 2;
            puVar11 = puVar15;
          } while ((undefined4 *)((int)(puVar12 + iVar20 + 8) + uVar18 * 4) != puVar15);
          pcVar19 = *(code **)(DAT_41e645a0 + iVar5);
        }
        uVar18 = (*pcVar19)(pvVar4,puVar32);
        puVar8 = (uint *)(puVar12 + iVar20);
        if (uVar18 == 0xfffffffe) goto LAB_41db38a2;
        if ((int)uVar18 < 0) goto LAB_41db3a20;
        if (0x7ffffffe < param_6) {
                    /* WARNING: Subroutine does not return */
          __assert_fail("(unsigned int) done < (unsigned int) INT_MAX","vfprintf-internal.c",0x811,
                        "printf_positional");
        }
        if (uVar18 <= 0x7fffffff - param_6) {
          param_6 = param_6 + uVar18;
          goto LAB_41db3c24;
        }
        goto LAB_41db3d4a;
      }
LAB_41db38a2:
      puVar33 = puVar8;
      pwVar3 = local_8ac;
      pcVar26 = local_8a4;
      pcVar30 = local_8a4;
      ppuVar29 = ppuVar24;
      switch(local_890) {
      default:
        uVar18 = puVar32[0xb];
        iVar5 = -(uVar18 * 4 + 7 & 0xfffffff8);
        puVar11 = (undefined4 *)((int)puVar33 + iVar5 + 8);
        if (uVar18 != 0) {
          ppuVar24 = local_884 + puVar32[9] * 2;
          puVar15 = puVar11;
          do {
            puVar10 = puVar15 + 1;
            *puVar15 = ppuVar24;
            ppuVar24 = ppuVar24 + 2;
            puVar15 = puVar10;
          } while (puVar11 + uVar18 != puVar10);
        }
        iVar20 = *(int *)((int)pvVar4 + 0x5c);
        if (iVar20 == 0) {
LAB_41db4b18:
          iVar20 = __woverflow(pvVar4,0x25);
          if (iVar20 == -1) goto LAB_41db3a20;
          uVar18 = (uint)(byte)puVar32[3];
          if ((int)(uVar18 << 0x1c) < 0) {
            iVar20 = *(int *)((int)pvVar4 + 0x5c);
            if (iVar20 != 0) {
              puVar10 = *(undefined4 **)(iVar20 + 0x10);
              puVar11 = *(undefined4 **)(iVar20 + 0x14);
              goto LAB_41db3900;
            }
LAB_41db4b3a:
            iVar20 = __woverflow(pvVar4,0x23);
            if (iVar20 == -1) goto LAB_41db3a20;
            uVar18 = (uint)(byte)puVar32[3];
            uVar28 = 2;
          }
          else {
            uVar28 = 1;
          }
          ppuVar27 = (undefined1 **)(uVar18 << 0x18);
          if ((int)ppuVar27 < 0) {
            iVar20 = *(int *)((int)pvVar4 + 0x5c);
            if (iVar20 != 0) goto LAB_41db492c;
            goto LAB_41db4b5e;
          }
        }
        else {
          puVar15 = *(undefined4 **)(iVar20 + 0x10);
          puVar11 = *(undefined4 **)(iVar20 + 0x14);
          if (puVar11 <= puVar15) goto LAB_41db4b18;
          puVar10 = puVar15 + 1;
          *(undefined4 **)(iVar20 + 0x10) = puVar10;
          *puVar15 = 0x25;
          uVar18 = (uint)(byte)puVar32[3];
          if ((int)(uVar18 << 0x1c) < 0) {
LAB_41db3900:
            if (puVar11 <= puVar10) goto LAB_41db4b3a;
            *(undefined4 **)(iVar20 + 0x10) = puVar10 + 1;
            *puVar10 = 0x23;
            uVar18 = (uint)(byte)puVar32[3];
            uVar28 = 2;
          }
          else {
            uVar28 = 1;
          }
          if ((int)(uVar18 << 0x18) < 0) {
LAB_41db492c:
            puVar11 = *(undefined4 **)(iVar20 + 0x10);
            if (puVar11 < *(undefined4 **)(iVar20 + 0x14)) {
              *(undefined4 **)(iVar20 + 0x10) = puVar11 + 1;
              *puVar11 = 0x27;
            }
            else {
LAB_41db4b5e:
              iVar20 = __woverflow(pvVar4,0x27);
              if (iVar20 == -1) goto LAB_41db3a20;
            }
            uVar18 = (uint)(byte)puVar32[3];
            uVar28 = uVar28 + 1;
          }
        }
        if ((int)(uVar18 << 0x19) < 0) {
          iVar20 = *(int *)((int)pvVar4 + 0x5c);
          if (iVar20 == 0) {
LAB_41db4c8c:
            iVar20 = __woverflow(pvVar4,0x2b);
            if (iVar20 == -1) goto LAB_41db3a20;
          }
          else {
            puVar11 = *(undefined4 **)(iVar20 + 0x10);
            if (*(undefined4 **)(iVar20 + 0x14) <= puVar11) goto LAB_41db4c8c;
            *(undefined4 **)(iVar20 + 0x10) = puVar11 + 1;
            *puVar11 = 0x2b;
          }
          uVar18 = (uint)(byte)puVar32[3];
          uVar28 = uVar28 + 1;
        }
        else if ((int)(uVar18 << 0x1b) < 0) {
          iVar20 = *(int *)((int)pvVar4 + 0x5c);
          if (iVar20 == 0) {
LAB_41db4d0e:
            iVar20 = __woverflow(pvVar4,0x20);
            if (iVar20 == -1) goto LAB_41db3a20;
          }
          else {
            puVar11 = *(undefined4 **)(iVar20 + 0x10);
            if (*(undefined4 **)(iVar20 + 0x14) <= puVar11) goto LAB_41db4d0e;
            *(undefined4 **)(iVar20 + 0x10) = puVar11 + 1;
            *puVar11 = 0x20;
          }
          uVar18 = (uint)(byte)puVar32[3];
          uVar28 = uVar28 + 1;
        }
        if ((int)(uVar18 << 0x1a) < 0) {
          iVar20 = *(int *)((int)pvVar4 + 0x5c);
          if (iVar20 == 0) {
LAB_41db4c68:
            iVar20 = __woverflow(pvVar4,0x2d);
            if (iVar20 == -1) goto LAB_41db3a20;
          }
          else {
            puVar11 = *(undefined4 **)(iVar20 + 0x10);
            if (*(undefined4 **)(iVar20 + 0x14) <= puVar11) goto LAB_41db4c68;
            *(undefined4 **)(iVar20 + 0x10) = puVar11 + 1;
            *puVar11 = 0x2d;
          }
          uVar28 = uVar28 + 1;
        }
        if (puVar32[4] == 0x30) {
          iVar20 = *(int *)((int)pvVar4 + 0x5c);
          if (iVar20 == 0) {
LAB_41db4cfc:
            iVar20 = __woverflow(pvVar4,0x30);
            if (iVar20 == -1) goto LAB_41db3a20;
          }
          else {
            puVar11 = *(undefined4 **)(iVar20 + 0x10);
            if (*(undefined4 **)(iVar20 + 0x14) <= puVar11) goto LAB_41db4cfc;
            *(undefined4 **)(iVar20 + 0x10) = puVar11 + 1;
            *puVar11 = 0x30;
          }
          uVar28 = uVar28 + 1;
        }
        if ((int)((uint)*(byte *)((int)puVar32 + 0xd) << 0x1c) < 0) {
          iVar20 = *(int *)((int)pvVar4 + 0x5c);
          if (iVar20 == 0) {
LAB_41db4c7a:
            iVar20 = __woverflow(pvVar4,0x49);
            if (iVar20 == -1) goto LAB_41db3a20;
          }
          else {
            puVar11 = *(undefined4 **)(iVar20 + 0x10);
            if (*(undefined4 **)(iVar20 + 0x14) <= puVar11) goto LAB_41db4c7a;
            *(undefined4 **)(iVar20 + 0x10) = puVar11 + 1;
            *puVar11 = 0x49;
          }
          uVar28 = uVar28 + 1;
        }
        if ((undefined1 **)puVar32[1] != (undefined1 **)0x0) {
          ppuVar29 = (undefined1 **)puVar32[1];
          ppuVar24 = local_880;
          do {
            ppuVar27 = ppuVar29;
            puVar12 = *(undefined1 **)(&DAT_41e3ee00 + ((uint)ppuVar27 % 10) * 4);
            ppuVar24 = ppuVar24 + -1;
            *ppuVar24 = puVar12;
            ppuVar29 = (undefined1 **)((uint)ppuVar27 / 10);
          } while (&DAT_00000009 < ppuVar27);
          if (ppuVar24 < local_880) {
            ppuVar29 = (undefined1 **)
                       (((int)local_870 + (0x2f - (int)ppuVar24) & 0xfffffffcU) + (int)ppuVar24);
            while( true ) {
              iVar20 = *(int *)((int)pvVar4 + 0x5c);
              if ((iVar20 == 0) ||
                 (piVar17 = *(int **)(iVar20 + 0x10), *(int **)(iVar20 + 0x14) <= piVar17)) {
                puVar12 = (undefined1 *)__woverflow(pvVar4);
              }
              else {
                *(int **)(iVar20 + 0x10) = piVar17 + 1;
                *piVar17 = (int)puVar12;
              }
              if (puVar12 == (undefined1 *)0xffffffff) goto LAB_41db3a20;
              uVar28 = uVar28 + 1;
              ppuVar27 = ppuVar24;
              if (ppuVar29 == ppuVar24) break;
              ppuVar24 = ppuVar24 + 1;
              puVar12 = *ppuVar24;
            }
          }
        }
        if (*puVar32 != 0xffffffff) {
          iVar20 = *(int *)((int)pvVar4 + 0x5c);
          if (iVar20 == 0) {
LAB_41db4ce2:
            iVar20 = __woverflow(pvVar4,0x2e);
            if (iVar20 == -1) goto LAB_41db3a20;
          }
          else {
            puVar11 = *(undefined4 **)(iVar20 + 0x10);
            if (*(undefined4 **)(iVar20 + 0x14) <= puVar11) goto LAB_41db4ce2;
            *(undefined4 **)(iVar20 + 0x10) = puVar11 + 1;
            *puVar11 = 0x2e;
          }
          uVar28 = uVar28 + 1;
          uVar18 = *puVar32;
          ppuVar27 = local_880;
          do {
            puVar12 = *(undefined1 **)(&DAT_41e3ee00 + (uVar18 % 10) * 4);
            ppuVar27 = ppuVar27 + -1;
            *ppuVar27 = puVar12;
            bVar1 = 9 < uVar18;
            uVar18 = uVar18 / 10;
          } while (bVar1);
          if (ppuVar27 < local_880) {
            ppuVar24 = (undefined1 **)
                       (((int)local_870 + (0x2f - (int)ppuVar27) & 0xfffffffcU) + (int)ppuVar27);
            while( true ) {
              iVar20 = *(int *)((int)pvVar4 + 0x5c);
              if ((iVar20 == 0) ||
                 (piVar17 = *(int **)(iVar20 + 0x10), *(int **)(iVar20 + 0x14) <= piVar17)) {
                puVar12 = (undefined1 *)__woverflow(pvVar4);
              }
              else {
                *(int **)(iVar20 + 0x10) = piVar17 + 1;
                *piVar17 = (int)puVar12;
              }
              if ((puVar12 == (undefined1 *)0xffffffff) || (uVar28 == 0x7fffffff))
              goto LAB_41db3a20;
              uVar28 = uVar28 + 1;
              if (ppuVar27 == ppuVar24) break;
              ppuVar27 = ppuVar27 + 1;
              puVar12 = *ppuVar27;
            }
          }
        }
        uVar18 = puVar32[2];
        if (uVar18 != 0) {
          iVar20 = *(int *)((int)pvVar4 + 0x5c);
          if ((iVar20 == 0) ||
             (puVar8 = *(uint **)(iVar20 + 0x10), *(uint **)(iVar20 + 0x14) <= puVar8)) {
            uVar18 = __woverflow(pvVar4);
          }
          else {
            *(uint **)(iVar20 + 0x10) = puVar8 + 1;
            *puVar8 = uVar18;
          }
          if ((uVar18 == 0xffffffff) || (uVar28 == 0x7fffffff)) goto LAB_41db3a20;
          uVar28 = uVar28 + 1;
        }
        if (0x7ffffffe < param_6) {
                    /* WARNING: Subroutine does not return */
          __assert_fail("(unsigned int) done < (unsigned int) INT_MAX","vfprintf-internal.c",0x834,
                        "printf_positional");
        }
        if (0x7fffffff - param_6 < uVar28) goto LAB_41db3d4a;
        param_6 = param_6 + uVar28;
        puVar33 = (uint *)((int)puVar33 + iVar5);
        break;
      case (undefined1 **)0x25:
        iVar5 = *(int *)((int)pvVar4 + 0x5c);
        if (iVar5 == 0) {
LAB_41db4b06:
          iVar5 = __woverflow(pvVar4,0x25);
          if (iVar5 == -1) goto LAB_41db3a20;
        }
        else {
          puVar11 = *(undefined4 **)(iVar5 + 0x10);
          if (*(undefined4 **)(iVar5 + 0x14) <= puVar11) goto LAB_41db4b06;
          *(undefined4 **)(iVar5 + 0x10) = puVar11 + 1;
          *puVar11 = 0x25;
        }
        if (param_6 == 0x7fffffff) goto LAB_41db3a20;
        param_6 = param_6 + 1;
        break;
      case (undefined1 **)0x41:
      case (undefined1 **)0x61:
        local_870[0].__count = (int)(local_884 + puVar32[9] * 2);
        if ((int)(param_13 << 0x1f) < 0) {
          *(byte *)(puVar32 + 3) = (byte)puVar32[3] & 0xfe;
        }
        *(byte *)((int)puVar32 + 0xd) = *(byte *)((int)puVar32 + 0xd) & 0xef;
        uVar18 = FUN_41da56b8(pvVar4,local_87c + (int)param_7 * 0x34);
        if (-1 < (int)uVar18) {
          if (0x7ffffffe < param_6) goto LAB_41db43d4;
          if (uVar18 <= 0x7fffffff - param_6) {
LAB_41db4010:
            param_6 = param_6 + uVar18;
            break;
          }
          iVar5 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
          *(undefined4 *)((undefined *)0x8 + iVar5) = 0x4b;
        }
        goto LAB_41db3a20;
      case (undefined1 **)0x43:
switchD_41db3b20_caseD_43:
        ppuVar27 = (undefined1 **)((int)ppuVar27 + -1);
        if (((uint)(0 < (int)ppuVar27) & ((uint)local_8a0 ^ 1)) != 0) {
          ppuVar24 = (undefined1 **)FUN_41dba900(pvVar4,0x20,ppuVar27);
          if (ppuVar27 != ppuVar24) goto LAB_41db3a20;
          if (0x7ffffffe < param_6) goto LAB_41db4d9a;
          if ((undefined1 **)(0x7fffffff - param_6) < ppuVar27) goto LAB_41db3d4a;
          param_6 = param_6 + (int)ppuVar27;
        }
        iVar5 = *(int *)((int)pvVar4 + 0x5c);
        puVar12 = local_884[puVar32[9] * 2];
        if ((iVar5 == 0) || (piVar17 = *(int **)(iVar5 + 0x10), *(int **)(iVar5 + 0x14) <= piVar17))
        {
          iVar5 = __woverflow(pvVar4);
          if (iVar5 != -1) goto LAB_41db3b68;
          goto LAB_41db3a20;
        }
        *(int **)(iVar5 + 0x10) = piVar17 + 1;
        *piVar17 = (int)puVar12;
        if (puVar12 == (undefined1 *)0xffffffff) goto LAB_41db3a20;
LAB_41db3b68:
        if (param_6 == 0x7fffffff) goto LAB_41db3a20;
        param_6 = param_6 + 1;
        if (((uint)(0 < (int)ppuVar27) & (uint)local_8a0) == 0) break;
        ppuVar24 = (undefined1 **)FUN_41dba900(pvVar4,0x20,ppuVar27);
        if (ppuVar27 != ppuVar24) goto LAB_41db3a20;
        if (0x7ffffffe < param_6) goto LAB_41db4d9a;
        goto LAB_41db3b92;
      case (undefined1 **)0x45:
      case (undefined1 **)0x46:
      case (undefined1 **)0x47:
      case (undefined1 **)0x65:
      case (undefined1 **)0x66:
      case (undefined1 **)0x67:
        local_874 = local_884 + puVar32[9] * 2;
        ppuVar27 = (undefined1 **)(param_13 << 0x1f);
        if ((int)ppuVar27 < 0) {
          puVar32[10] = 7;
          *(byte *)(puVar32 + 3) = (byte)puVar32[3] & 0xfe;
        }
        *(byte *)((int)puVar32 + 0xd) = *(byte *)((int)puVar32 + 0xd) & 0xef;
        uVar18 = __printf_fp(pvVar4,local_87c + (int)param_7 * 0x34,&local_874);
        if (-1 < (int)uVar18) {
          if (0x7ffffffe < param_6) goto LAB_41db43d4;
          if (uVar18 <= 0x7fffffff - param_6) goto LAB_41db4010;
          iVar5 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
          *(undefined4 *)((undefined *)0x8 + iVar5) = 0x4b;
        }
        goto LAB_41db3a20;
      case (undefined1 **)0x53:
      case (undefined1 **)0x73:
        ppuVar29 = (undefined1 **)local_884[puVar32[9] * 2];
        goto LAB_41db3da6;
      case (undefined1 **)0x58:
      case (undefined1 **)0x78:
        local_8d4 = (undefined1 *)0x10;
        goto LAB_41db4018;
      case (undefined1 **)0x63:
        if (uVar28 != 0) goto switchD_41db3b20_caseD_43;
        ppuVar27 = (undefined1 **)((int)ppuVar27 + -1);
        if (((uint)(0 < (int)ppuVar27) & ((uint)local_8a0 ^ 1)) != 0) {
          ppuVar24 = (undefined1 **)FUN_41dba900(pvVar4,0x20,ppuVar27);
          if (ppuVar27 != ppuVar24) goto LAB_41db3a20;
          if (0x7ffffffe < param_6) goto LAB_41db4d9a;
          if ((undefined1 **)(0x7fffffff - param_6) < ppuVar27) goto LAB_41db3d4a;
          param_6 = param_6 + (int)ppuVar27;
        }
        wVar6 = btowc((uint)*(byte *)(local_884 + puVar32[9] * 2));
        iVar5 = *(int *)((int)pvVar4 + 0x5c);
        if ((iVar5 == 0) ||
           (pwVar7 = *(wint_t **)(iVar5 + 0x10), *(wint_t **)(iVar5 + 0x14) <= pwVar7)) {
          iVar5 = __woverflow(pvVar4);
          if (iVar5 != -1) goto LAB_41db3d16;
          goto LAB_41db3a20;
        }
        *(wint_t **)(iVar5 + 0x10) = pwVar7 + 1;
        *pwVar7 = wVar6;
        if (wVar6 == 0xffffffff) goto LAB_41db3a20;
LAB_41db3d16:
        if (param_6 == 0x7fffffff) goto LAB_41db3a20;
        param_6 = param_6 + 1;
        if (((uint)(0 < (int)ppuVar27) & (uint)local_8a0) == 0) break;
        ppuVar24 = (undefined1 **)FUN_41dba900(pvVar4,0x20,ppuVar27);
        if (ppuVar27 != ppuVar24) goto LAB_41db3a20;
        if (0x7ffffffe < param_6) goto LAB_41db4d9a;
        if ((undefined1 **)(0x7fffffff - param_6) < ppuVar27) goto LAB_41db3d4a;
        goto LAB_41db3b9a;
      case (undefined1 **)0x64:
      case (undefined1 **)0x69:
        if (local_89c == (undefined1 **)0x0) {
          if (local_8d0 == (undefined1 *)0x0) {
            if (local_8d8 == (undefined1 **)0x0) {
              puVar12 = local_884[puVar32[9] * 2];
            }
            else {
              puVar12 = (undefined1 *)(int)*(short *)(local_884 + puVar32[9] * 2);
            }
          }
          else {
            puVar12 = (undefined1 *)(int)*(char *)(local_884 + puVar32[9] * 2);
          }
          local_8d0 = (undefined1 *)
                      (((uint)puVar12 ^ (int)puVar12 >> 0x1f) - ((int)puVar12 >> 0x1f));
          local_89c = (undefined1 **)((uint)puVar12 >> 0x1f);
          local_8d4 = (undefined1 *)0xa;
          goto LAB_41db4438;
        }
        local_8d4 = (undefined1 *)0xa;
        puVar12 = (local_884 + puVar32[9] * 2)[1];
        uVar18 = (int)puVar12 >> 0x1f;
        uVar28 = uVar18 ^ (uint)local_884[puVar32[9] * 2];
        local_89c = (undefined1 **)((uint)puVar12 >> 0x1f);
        local_8d0 = (undefined1 *)(uVar28 - uVar18);
        puStack_8cc = (undefined1 *)(((uVar18 ^ (uint)puVar12) - uVar18) - (uint)(uVar28 < uVar18));
        goto LAB_41db403a;
      case (undefined1 **)0x6d:
        uVar28 = 0;
        ppuVar29 = (undefined1 **)strerror_r(param_10,param_9,1000);
LAB_41db3da6:
        if (ppuVar29 == (undefined1 **)0x0) {
          local_890 = (undefined1 **)0x0;
          if (ppuVar24 == (undefined1 **)0xffffffff || 5 < (int)ppuVar24) {
            uVar18 = 6;
            ppuVar29 = (undefined1 **)&DAT_41e4996c;
          }
          else {
            ppuVar29 = (undefined1 **)0x41e49a14;
            uVar18 = 0;
          }
        }
        else {
          if (local_890 == (undefined1 **)0x53) {
            ppuVar34 = (undefined1 **)0x0;
          }
          else {
            ppuVar34 = (undefined1 **)((uVar28 ^ 1) & 1);
          }
          if (ppuVar34 != (undefined1 **)0x0) {
            local_874 = ppuVar29;
            if (ppuVar24 == (undefined1 **)0xffffffff) {
              ppuVar24 = (undefined1 **)strlen((char *)ppuVar29);
            }
            else {
              ppuVar24 = (undefined1 **)strnlen((char *)ppuVar29,(size_t)ppuVar24);
            }
            if (ppuVar24 < (undefined1 **)0x40000000) {
              uVar18 = (int)ppuVar24 * 4;
              local_890 = ppuVar24;
              iVar5 = __libc_alloca_cutoff(uVar18);
              ppuVar24 = local_890;
              if (uVar18 < 0x1001 || iVar5 != 0) {
                local_890 = (undefined1 **)0x0;
                iVar5 = -(uVar18 + 7 & 0xfffffff8);
                ppuVar29 = (undefined1 **)((int)puVar33 + iVar5 + 8);
                puVar33 = (uint *)((int)puVar33 + iVar5);
              }
              else {
                local_89c = local_890;
                ppuVar29 = malloc(uVar18);
                if (ppuVar29 == (undefined1 **)0x0) goto LAB_41db3a20;
                local_890 = (undefined1 **)0x1;
                ppuVar24 = local_89c;
              }
              local_870[0].__count = 0;
              local_870[0].__value.__wch = 0;
              uVar18 = mbsrtowcs((wchar_t *)ppuVar29,(char **)&local_874,(size_t)ppuVar24,local_870)
              ;
              if (uVar18 != 0xffffffff) goto LAB_41db3e34;
            }
            else {
              iVar5 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
              *(undefined4 *)((undefined *)0x8 + iVar5) = 0x4b;
            }
            goto LAB_41db3a20;
          }
          if (ppuVar24 == (undefined1 **)0xffffffff) {
            local_890 = ppuVar34;
            uVar18 = wcslen((wchar_t *)ppuVar29);
          }
          else {
LAB_41db48aa:
            uVar18 = wcsnlen((wchar_t *)ppuVar29,(size_t)ppuVar24);
            local_890 = (undefined1 **)0x0;
          }
        }
LAB_41db3e34:
        ppuVar27 = (undefined1 **)((int)ppuVar27 - uVar18);
        if ((int)ppuVar27 < 0) {
          if ((int)param_6 < 0) goto LAB_41db4d6c;
          ppuVar27 = *(undefined1 ***)((int)pvVar4 + 0x98);
          if (local_8f4 <= (uint)((int)ppuVar27 - (int)local_8f0)) {
            FUN_41dbf290();
          }
          uVar28 = (*(code *)ppuVar27[7])(pvVar4,ppuVar29,uVar18);
          if (uVar28 != uVar18) goto LAB_41db3a20;
          if (uVar18 <= 0x7fffffff - param_6) {
            param_6 = param_6 + uVar18;
            break;
          }
        }
        else {
          local_89c = (undefined1 **)(uint)(ppuVar27 != (undefined1 **)0x0);
          uVar28 = (uint)local_8a0 ^ 1;
          if (ppuVar27 == (undefined1 **)0x0) {
            uVar28 = 0;
          }
          if (uVar28 != 0) {
            ppuVar24 = (undefined1 **)FUN_41dba900(pvVar4,0x20,ppuVar27);
            if (ppuVar27 != ppuVar24) goto LAB_41db3a20;
            if (0x7ffffffe < param_6) goto LAB_41db4d9a;
            if ((undefined1 **)(0x7fffffff - param_6) < ppuVar27) goto LAB_41db3d4a;
            param_6 = param_6 + (int)ppuVar27;
          }
          if ((int)param_6 < 0) {
LAB_41db4d6c:
                    /* WARNING: Subroutine does not return */
            __assert_fail("(size_t) done <= (size_t) INT_MAX","vfprintf-internal.c",0x819,
                          "printf_positional");
          }
          iVar5 = *(int *)((int)pvVar4 + 0x98);
          if (local_8ec <= (uint)(iVar5 - (int)local_8e8)) {
            FUN_41dbf290();
          }
          uVar28 = (**(code **)(iVar5 + 0x1c))(pvVar4,ppuVar29,uVar18);
          if (uVar28 != uVar18) goto LAB_41db3a20;
          if (uVar18 <= 0x7fffffff - param_6) {
            param_6 = param_6 + uVar18;
            if (((uint)local_89c & (uint)local_8a0) != 0) {
              ppuVar24 = (undefined1 **)FUN_41dba900(pvVar4,0x20,ppuVar27);
              if (ppuVar27 != ppuVar24) goto LAB_41db3a20;
              if (0x7ffffffe < param_6) {
LAB_41db4d9a:
                    /* WARNING: Subroutine does not return */
                __assert_fail("(unsigned int) done < (unsigned int) INT_MAX","vfprintf-internal.c",
                              0x819,"printf_positional");
              }
              if ((undefined1 **)(0x7fffffff - param_6) < ppuVar27) goto LAB_41db3d4a;
              param_6 = param_6 + (int)ppuVar27;
            }
            if (local_890 != (undefined1 **)0x0) {
              free(ppuVar29);
            }
            break;
          }
        }
        goto LAB_41db3d4a;
      case (undefined1 **)0x6e:
        if (local_8e0 != 0) {
          if (local_8a8 == 0) {
            sVar9 = wcslen(local_8ac);
            local_8a8 = FUN_41e117a0(pwVar3,(sVar9 + 1) * 4);
          }
          if (local_8a8 < 0) {
                    /* WARNING: Subroutine does not return */
            __libc_fatal("*** %n in writable segment detected ***\n");
          }
        }
        if (local_89c == (undefined1 **)0x0) {
          if (local_8d0 == (undefined1 *)0x0) {
            if (local_8d8 == (undefined1 **)0x0) {
              *(uint *)local_884[puVar32[9] * 2] = param_6;
            }
            else {
              *(short *)local_884[puVar32[9] * 2] = (short)param_6;
            }
          }
          else {
            *local_884[puVar32[9] * 2] = (char)param_6;
          }
        }
        else {
          uVar35 = VectorShiftRight(CONCAT44(param_6,param_6),0x20);
          *(undefined8 *)local_884[puVar32[9] * 2] = uVar35;
        }
        break;
      case (undefined1 **)0x6f:
        local_8d4 = (undefined1 *)0x8;
        goto LAB_41db4018;
      case (undefined1 **)0x70:
        puVar12 = local_884[puVar32[9] * 2];
        if (puVar12 != (undefined1 *)0x0) {
          local_8d0 = puVar12;
          if (-1 < (int)ppuVar24) {
            if (ppuVar24 != (undefined1 **)0x0) {
              local_8b4 = 0;
              local_890 = (undefined1 **)0x78;
              local_89c = (undefined1 **)0x0;
              local_8d4 = (undefined1 *)0x10;
              local_8bc = (undefined1 **)0x1;
              goto LAB_41db3f22;
            }
            local_890 = (undefined1 **)0x78;
            local_8d4 = (undefined1 *)0x10;
            local_8bc = (undefined1 **)0x1;
            local_8b4 = 0;
            local_89c = ppuVar24;
            goto LAB_41db49ba;
          }
          ppuVar24 = (undefined1 **)0x1;
          local_8b4 = 0;
          puVar16 = &DAT_41e3ee00;
          local_89c = (undefined1 **)0x0;
          local_8bc = (undefined1 **)0x1;
          local_890 = (undefined1 **)0x78;
          goto LAB_41db464e;
        }
        ppuVar29 = (undefined1 **)&DAT_41e49954;
        if ((int)ppuVar24 < 5) {
          ppuVar24 = (undefined1 **)&DAT_00000005;
        }
        goto LAB_41db48aa;
      case (undefined1 **)0x75:
        local_8d4 = (undefined1 *)0xa;
LAB_41db4018:
        if (local_89c == (undefined1 **)0x0) {
          if (local_8d0 == (undefined1 *)0x0) {
            if (local_8d8 == (undefined1 **)0x0) {
              local_8b0 = local_89c;
              local_8b8 = local_89c;
              local_8d0 = local_884[puVar32[9] * 2];
            }
            else {
              local_8b0 = local_89c;
              local_8b8 = local_89c;
              local_8d0 = (undefined1 *)(uint)*(ushort *)(local_884 + puVar32[9] * 2);
            }
          }
          else {
            local_8b0 = local_89c;
            local_8b8 = local_89c;
            local_8d0 = (undefined1 *)(uint)*(byte *)(local_884 + puVar32[9] * 2);
          }
LAB_41db4438:
          if ((int)ppuVar24 < 0) {
            ppuVar24 = (undefined1 **)0x1;
LAB_41db3f2c:
            puVar12 = local_8d4;
            if (local_890 == (undefined1 **)0x58) {
              puVar16 = &DAT_41e3ed70;
              if (param_11 == (char *)0x0) {
                local_8b4 = 0;
              }
            }
            else {
              if (param_11 == (char *)0x0) {
                local_8b4 = 0;
              }
              puVar16 = &DAT_41e3ee00;
            }
            if (local_8d4 == (undefined1 *)0xa) {
              puVar12 = local_8d0;
              do {
                pcVar30 = pcVar30 + -4;
                *(undefined4 *)pcVar30 = *(undefined4 *)(puVar16 + ((uint)puVar12 % 10) * 4);
                bVar1 = (undefined1 *)0x9 < puVar12;
                puVar12 = (undefined1 *)((uint)puVar12 / 10);
              } while (bVar1);
              if (local_8b4 != 0) goto LAB_41db469e;
LAB_41db46b6:
              pcVar26 = local_8a4;
              if (local_8d4 == (undefined1 *)0xa) {
                uVar18 = local_8c8 & 1;
              }
              else {
                uVar18 = 0;
              }
              if (uVar18 == 0) goto LAB_41db3f92;
              local_8d4 = (undefined1 *)0xa;
              pcVar30 = (char *)FUN_41db33c8(pcVar30,local_8a4,local_8a4);
              ppuVar29 = (undefined1 **)(pcVar26 + -(int)pcVar30);
              iVar5 = (int)ppuVar29 >> 2;
            }
            else {
              if (local_8d4 == (undefined1 *)0x10) {
LAB_41db464e:
                puVar12 = local_8d0;
                do {
                  pcVar30 = pcVar30 + -4;
                  *(undefined4 *)pcVar30 = *(undefined4 *)(puVar16 + ((uint)puVar12 & 0xf) * 4);
                  bVar1 = (undefined1 *)0xf < puVar12;
                  puVar12 = (undefined1 *)((uint)puVar12 >> 4);
                } while (bVar1);
                local_8d4 = (undefined1 *)0x10;
              }
              else {
                puVar14 = local_8d0;
                if (local_8d4 == (undefined1 *)0x8) {
                  do {
                    pcVar30 = pcVar30 + -4;
                    *(undefined4 *)pcVar30 = *(undefined4 *)(puVar16 + ((uint)puVar14 & 7) * 4);
                    bVar1 = (undefined1 *)0x7 < puVar14;
                    puVar14 = (undefined1 *)((uint)puVar14 >> 3);
                  } while (bVar1);
                }
                else {
                  local_8d8 = ppuVar24;
                  local_8c0 = ppuVar27;
                  do {
                    uVar35 = FUN_41e2f064(puVar14,puVar12);
                    pcVar30 = pcVar30 + -4;
                    *(undefined4 *)pcVar30 =
                         *(undefined4 *)(puVar16 + (int)((ulonglong)uVar35 >> 0x20) * 4);
                    bVar1 = puVar12 <= puVar14;
                    puVar14 = (undefined1 *)uVar35;
                  } while (bVar1);
                  ppuVar24 = local_8d8;
                  ppuVar27 = local_8c0;
                }
              }
              if (local_8b4 != 0) {
LAB_41db469e:
                pcVar26 = local_8a4;
                *puVar33 = param_12;
                pcVar30 = (char *)FUN_41db332c(param_9,pcVar30,pcVar26,param_11);
                goto LAB_41db46b6;
              }
LAB_41db3f92:
              ppuVar29 = (undefined1 **)(local_8a4 + -(int)pcVar30);
              iVar5 = (int)ppuVar29 >> 2;
            }
            goto LAB_41db4088;
          }
          if (ppuVar24 != (undefined1 **)0x0) {
LAB_41db3f22:
            local_8b4 = local_8b4 & 1;
            local_8c4 = 0x20;
            goto LAB_41db3f2c;
          }
          if (local_8d0 != (undefined1 *)0x0) {
LAB_41db49ba:
            local_8b4 = local_8b4 & 1;
            ppuVar24 = (undefined1 **)0x0;
            local_8c4 = 0x20;
            goto LAB_41db3f2c;
          }
          if (local_8d4 == (undefined1 *)0x8) {
            uVar18 = (uint)local_8c0 & 1;
          }
          else {
            uVar18 = 0;
          }
          if (uVar18 == 0) {
            pcVar23 = local_8a4;
          }
          else {
            pcVar23 = local_8a4 + -4;
            pcVar26[-0xffffffff00000004] = '0';
            pcVar26[-0xffffffff00000003] = '\0';
            pcVar26[-0xffffffff00000002] = '\0';
            pcVar26[-0xffffffff00000001] = '\0';
            ppuVar24 = (undefined1 **)0xffffffff;
            ppuVar29 = (undefined1 **)0x4;
          }
          local_8c4 = 0x20;
          uVar18 = 0;
        }
        else {
          local_8b0 = (undefined1 **)0x0;
          local_8b8 = (undefined1 **)0x0;
          local_89c = (undefined1 **)0x0;
          local_8d0 = local_884[puVar32[9] * 2];
          puStack_8cc = (local_884 + puVar32[9] * 2)[1];
LAB_41db403a:
          puVar31 = puStack_8cc;
          puVar14 = local_8d0;
          puVar12 = local_8d4;
          if ((int)ppuVar24 < 0) {
            ppuVar24 = (undefined1 **)0x1;
LAB_41db44f0:
            *puVar33 = (uint)(local_890 == (undefined1 **)0x58);
            pcVar30 = (char *)FUN_41da36f0(puVar14,puVar31,local_8a4,puVar12);
            uVar18 = local_8b4;
            if (param_11 == (char *)0x0) {
              uVar18 = 0;
            }
            if (uVar18 != 0) {
              *puVar33 = param_12;
              pcVar30 = (char *)FUN_41db332c(param_9,pcVar30,local_8a4,param_11);
            }
            pcVar26 = local_8a4;
            if (local_8d4 == (undefined1 *)0xa) {
              uVar18 = local_8c8 & 1;
            }
            else {
              uVar18 = 0;
            }
            if (uVar18 == 0) {
              ppuVar29 = (undefined1 **)(local_8a4 + -(int)pcVar30);
              iVar5 = (int)ppuVar29 >> 2;
            }
            else {
              pcVar30 = (char *)FUN_41db33c8(pcVar30,local_8a4,local_8a4);
              ppuVar29 = (undefined1 **)(pcVar26 + -(int)pcVar30);
              iVar5 = (int)ppuVar29 >> 2;
            }
          }
          else {
            if ((ppuVar24 != (undefined1 **)0x0) ||
               (puStack_8cc != (undefined1 *)0x0 || local_8d0 != (undefined1 *)0x0)) {
              local_8c4 = 0x20;
              goto LAB_41db44f0;
            }
            if (local_8d4 == (undefined1 *)0x8) {
              uVar18 = (uint)local_8c0 & 1;
            }
            else {
              uVar18 = 0;
            }
            if (uVar18 == 0) {
              local_8c4 = 0x20;
              iVar5 = 0;
            }
            else {
              pcVar30 = local_8a4 + -4;
              pcVar26[-0xffffffff00000004] = '0';
              pcVar26[-0xffffffff00000003] = '\0';
              pcVar26[-0xffffffff00000002] = '\0';
              pcVar26[-0xffffffff00000001] = '\0';
              iVar5 = 1;
              local_8c4 = 0x20;
              ppuVar29 = (undefined1 **)0x4;
            }
          }
          local_8d0 = (undefined1 *)
                      (uint)(local_8d0 != (undefined1 *)0x0 || puStack_8cc != (undefined1 *)0x0);
LAB_41db4088:
          pcVar23 = pcVar30;
          if (((int)ppuVar24 <= iVar5) && (local_8d0 != (undefined1 *)0x0)) {
            if (local_8d4 == (undefined1 *)0x8) {
              uVar18 = (uint)local_8bc & 1;
            }
            else {
              uVar18 = 0;
            }
            if (uVar18 != 0) {
              pcVar23 = pcVar30 + -4;
              pcVar30[-0xffffffff00000004] = '0';
              pcVar30[-0xffffffff00000003] = '\0';
              pcVar30[-0xffffffff00000002] = '\0';
              pcVar30[-0xffffffff00000001] = '\0';
              ppuVar29 = (undefined1 **)(local_8a4 + -(int)pcVar23);
              local_8d4 = (undefined1 *)0x8;
            }
          }
          ppuVar24 = (undefined1 **)((int)ppuVar24 - ((int)ppuVar29 >> 2));
          uVar18 = (uint)ppuVar24 & ~((int)ppuVar24 >> 0x1f);
        }
        iVar5 = (int)ppuVar29 >> 2;
        if (local_8a0 == (undefined1 **)0x0) {
          uVar28 = (int)ppuVar27 - (iVar5 + uVar18);
          if (local_8d0 != (undefined1 *)0x0) {
            if (local_8d4 == (undefined1 *)0x10) {
              uVar22 = (uint)local_8bc & 1;
            }
            else {
              uVar22 = 0;
            }
            if (uVar22 != 0) {
              uVar28 = uVar28 - 2;
            }
          }
          if ((local_89c == (undefined1 **)0x0 && local_8b8 == (undefined1 **)0x0) &&
              local_8b0 == (undefined1 **)0x0) {
            if (local_8c4 == 0x20) {
              if (0 < (int)uVar28) goto LAB_41db44c4;
              uVar28 = 0;
            }
LAB_41db4108:
            if (local_8d0 != (undefined1 *)0x0) {
              if (local_8d4 == (undefined1 *)0x10) {
                uVar22 = (uint)local_8bc & 1;
              }
              else {
                uVar22 = 0;
              }
              if (uVar22 != 0) {
                iVar20 = *(int *)((int)pvVar4 + 0x5c);
                if (iVar20 == 0) {
LAB_41db4c2a:
                  iVar20 = __woverflow(pvVar4,0x30);
                  if ((iVar20 == -1) || (param_6 == 0x7fffffff)) goto LAB_41db3a20;
                  iVar20 = *(int *)((int)pvVar4 + 0x5c);
                  if (iVar20 != 0) {
                    puVar10 = *(undefined4 **)(iVar20 + 0x10);
                    puVar15 = *(undefined4 **)(iVar20 + 0x14);
                    goto LAB_41db4148;
                  }
LAB_41db4c18:
                  iVar20 = __woverflow(pvVar4,local_890);
                  if (iVar20 == -1) goto LAB_41db3a20;
                }
                else {
                  puVar11 = *(undefined4 **)(iVar20 + 0x10);
                  puVar15 = *(undefined4 **)(iVar20 + 0x14);
                  if (puVar15 <= puVar11) goto LAB_41db4c2a;
                  puVar10 = puVar11 + 1;
                  *(undefined4 **)(iVar20 + 0x10) = puVar10;
                  *puVar11 = 0x30;
                  if (param_6 == 0x7fffffff) goto LAB_41db3a20;
LAB_41db4148:
                  if (puVar15 <= puVar10) goto LAB_41db4c18;
                  *(undefined4 **)(iVar20 + 0x10) = puVar10 + 1;
                  *puVar10 = local_890;
                }
                if (param_6 == 0x7ffffffe) goto LAB_41db3a20;
                param_6 = param_6 + 2;
              }
            }
            ppuVar27 = (undefined1 **)(uVar28 + uVar18);
            if (0 < (int)ppuVar27) {
              ppuVar24 = (undefined1 **)FUN_41dba900(pvVar4,0x30,ppuVar27);
              if (ppuVar27 != ppuVar24) goto LAB_41db3a20;
              if (0x7ffffffe < param_6) goto LAB_41db43d4;
              if ((undefined1 **)(0x7fffffff - param_6) < ppuVar27) goto LAB_41db3d4a;
              param_6 = param_6 + (int)ppuVar27;
            }
            if ((int)param_6 < 0) goto LAB_41db4d44;
            iVar20 = *(int *)((int)pvVar4 + 0x98);
            if (0x5e7 < iVar20 + 0xbe1a03f8U) {
              FUN_41dbf290();
            }
            iVar20 = (**(code **)(iVar20 + 0x1c))(pvVar4,pcVar23,iVar5);
            if (iVar5 == iVar20) {
              if (iVar5 <= (int)(0x7fffffff - param_6)) {
                param_6 = param_6 + iVar5;
                break;
              }
              goto LAB_41db3d4a;
            }
          }
          else {
            uVar28 = uVar28 - 1;
            if (local_8c4 == 0x20) {
              if ((int)uVar28 < 1) {
                uVar28 = 0;
                goto LAB_41db40d6;
              }
LAB_41db44c4:
              uVar22 = FUN_41dba900(pvVar4,0x20,uVar28);
              if (uVar28 != uVar22) goto LAB_41db3a20;
              if (0x7ffffffe < param_6) goto LAB_41db43d4;
              if (uVar28 <= 0x7fffffff - param_6) {
                param_6 = param_6 + uVar28;
                uVar28 = 0;
                goto LAB_41db40d6;
              }
              goto LAB_41db3d4a;
            }
LAB_41db40d6:
            if (local_89c == (undefined1 **)0x0) {
              if (local_8b0 == (undefined1 **)0x0) {
                if (local_8b8 == (undefined1 **)0x0) goto LAB_41db4108;
                iVar20 = *(int *)((int)pvVar4 + 0x5c);
                if (iVar20 != 0) {
                  puVar11 = *(undefined4 **)(iVar20 + 0x10);
                  if (puVar11 < *(undefined4 **)(iVar20 + 0x14)) {
                    *(undefined4 **)(iVar20 + 0x10) = puVar11 + 1;
                    *puVar11 = 0x20;
                    goto LAB_41db40fc;
                  }
                }
                iVar20 = __woverflow(pvVar4,0x20);
              }
              else {
                iVar20 = *(int *)((int)pvVar4 + 0x5c);
                if (iVar20 != 0) {
                  puVar11 = *(undefined4 **)(iVar20 + 0x10);
                  if (puVar11 < *(undefined4 **)(iVar20 + 0x14)) {
                    *(undefined4 **)(iVar20 + 0x10) = puVar11 + 1;
                    *puVar11 = 0x2b;
                    goto LAB_41db40fc;
                  }
                }
                iVar20 = __woverflow(pvVar4,0x2b);
              }
joined_r0x41db4a28:
              if (iVar20 != -1) goto LAB_41db40fc;
            }
            else {
              iVar20 = *(int *)((int)pvVar4 + 0x5c);
              if (iVar20 == 0) {
LAB_41db4a6e:
                iVar20 = __woverflow(pvVar4,0x2d);
                goto joined_r0x41db4a28;
              }
              puVar11 = *(undefined4 **)(iVar20 + 0x10);
              if (*(undefined4 **)(iVar20 + 0x14) <= puVar11) goto LAB_41db4a6e;
              *(undefined4 **)(iVar20 + 0x10) = puVar11 + 1;
              *puVar11 = 0x2d;
LAB_41db40fc:
              if (param_6 != 0x7fffffff) {
                param_6 = param_6 + 1;
                goto LAB_41db4108;
              }
            }
          }
        }
        else {
          if (local_89c == (undefined1 **)0x0) {
            if (local_8b0 != (undefined1 **)0x0) {
              iVar20 = *(int *)((int)pvVar4 + 0x5c);
              if (iVar20 != 0) {
                puVar11 = *(undefined4 **)(iVar20 + 0x10);
                if (puVar11 < *(undefined4 **)(iVar20 + 0x14)) {
                  *(undefined4 **)(iVar20 + 0x10) = puVar11 + 1;
                  *puVar11 = 0x2b;
                  goto LAB_41db42f6;
                }
              }
              uVar13 = 0x2b;
LAB_41db44a0:
              local_89c = ppuVar24;
              iVar20 = __woverflow(pvVar4,uVar13);
              ppuVar24 = local_89c;
              if (iVar20 == -1) goto LAB_41db3a20;
              goto LAB_41db42f6;
            }
            if (local_8b8 != (undefined1 **)0x0) {
              iVar20 = *(int *)((int)pvVar4 + 0x5c);
              if (iVar20 != 0) {
                puVar11 = *(undefined4 **)(iVar20 + 0x10);
                if (puVar11 < *(undefined4 **)(iVar20 + 0x14)) {
                  *(undefined4 **)(iVar20 + 0x10) = puVar11 + 1;
                  *puVar11 = 0x20;
                  goto LAB_41db42f6;
                }
              }
              uVar13 = 0x20;
              goto LAB_41db44a0;
            }
          }
          else {
            iVar20 = *(int *)((int)pvVar4 + 0x5c);
            if (iVar20 == 0) {
LAB_41db4aa8:
              uVar13 = 0x2d;
              goto LAB_41db44a0;
            }
            puVar11 = *(undefined4 **)(iVar20 + 0x10);
            if (*(undefined4 **)(iVar20 + 0x14) <= puVar11) goto LAB_41db4aa8;
            *(undefined4 **)(iVar20 + 0x10) = puVar11 + 1;
            *puVar11 = 0x2d;
LAB_41db42f6:
            if (param_6 == 0x7fffffff) goto LAB_41db3a20;
            param_6 = param_6 + 1;
            ppuVar27 = (undefined1 **)((int)ppuVar27 + -1);
          }
          if (local_8d0 != (undefined1 *)0x0) {
            if (local_8d4 == (undefined1 *)0x10) {
              uVar28 = (uint)local_8bc & 1;
            }
            else {
              uVar28 = 0;
            }
            if (uVar28 != 0) {
              iVar20 = *(int *)((int)pvVar4 + 0x5c);
              if (iVar20 == 0) {
LAB_41db4bea:
                local_89c = ppuVar24;
                iVar20 = __woverflow(pvVar4,0x30);
                if ((iVar20 == -1) || (param_6 == 0x7fffffff)) goto LAB_41db3a20;
                iVar20 = *(int *)((int)pvVar4 + 0x5c);
                ppuVar24 = local_89c;
                if (iVar20 != 0) {
                  ppuVar34 = *(undefined1 ***)(iVar20 + 0x10);
                  local_89c = *(undefined1 ***)(iVar20 + 0x14);
                  goto LAB_41db4346;
                }
LAB_41db4bd4:
                local_89c = ppuVar24;
                iVar20 = __woverflow(pvVar4,local_890);
                ppuVar24 = local_89c;
                if (iVar20 == -1) goto LAB_41db3a20;
              }
              else {
                ppuVar29 = *(undefined1 ***)(iVar20 + 0x10);
                local_89c = *(undefined1 ***)(iVar20 + 0x14);
                if (local_89c <= ppuVar29) goto LAB_41db4bea;
                ppuVar34 = ppuVar29 + 1;
                *(undefined1 ***)(iVar20 + 0x10) = ppuVar34;
                *ppuVar29 = (undefined1 *)0x30;
                if (param_6 == 0x7fffffff) goto LAB_41db3a20;
LAB_41db4346:
                if (local_89c <= ppuVar34) goto LAB_41db4bd4;
                *(undefined1 ***)(iVar20 + 0x10) = ppuVar34 + 1;
                *ppuVar34 = (undefined1 *)local_890;
              }
              if (param_6 == 0x7ffffffe) goto LAB_41db3a20;
              param_6 = param_6 + 2;
              ppuVar27 = (undefined1 **)((int)ppuVar27 + -2);
            }
          }
          ppuVar27 = (undefined1 **)((int)ppuVar27 - (iVar5 + uVar18));
          if (0 < (int)ppuVar24) {
            uVar28 = FUN_41dba900(pvVar4,0x30,uVar18);
            if (uVar28 != uVar18) goto LAB_41db3a20;
            if (0x7ffffffe < param_6) goto LAB_41db43d4;
            if (0x7fffffff - param_6 < uVar18) goto LAB_41db3d4a;
            param_6 = param_6 + uVar18;
          }
          if ((int)param_6 < 0) {
LAB_41db4d44:
                    /* WARNING: Subroutine does not return */
            __assert_fail("(size_t) done <= (size_t) INT_MAX","vfprintf-internal.c",0x818,
                          "printf_positional");
          }
          iVar20 = *(int *)((int)pvVar4 + 0x98);
          if (0x5e7 < iVar20 + 0xbe1a03f8U) {
            FUN_41dbf290();
          }
          iVar20 = (**(code **)(iVar20 + 0x1c))(pvVar4,pcVar23,iVar5);
          if (iVar5 == iVar20) {
            if (iVar5 <= (int)(0x7fffffff - param_6)) {
              param_6 = param_6 + iVar5;
              if (0 < (int)ppuVar27) {
                ppuVar24 = (undefined1 **)FUN_41dba900(pvVar4,0x20,ppuVar27);
                if (ppuVar27 != ppuVar24) goto LAB_41db3a20;
                if (0x7ffffffe < param_6) {
LAB_41db43d4:
                    /* WARNING: Subroutine does not return */
                  __assert_fail("(unsigned int) done < (unsigned int) INT_MAX","vfprintf-internal.c"
                                ,0x818,"printf_positional");
                }
LAB_41db3b92:
                if ((undefined1 **)(0x7fffffff - param_6) < ppuVar27) goto LAB_41db3d4a;
LAB_41db3b9a:
                param_6 = param_6 + (int)ppuVar27;
              }
              break;
            }
LAB_41db3d4a:
            iVar5 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
            *(undefined4 *)((undefined *)0x8 + iVar5) = 0x4b;
          }
        }
LAB_41db3a20:
        if (local_898 == (void *)0x0) goto LAB_41db3a76;
        param_6 = 0xffffffff;
        free(local_898);
        goto LAB_41db3a7a;
      }
LAB_41db3c24:
      if (local_898 != (void *)0x0) {
        free(local_898);
      }
      if ((int)param_6 < 0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("(size_t) done <= (size_t) INT_MAX","vfprintf-internal.c",0x83e,
                      "printf_positional");
      }
      iVar5 = *(int *)((int)pvVar4 + 0x98);
      if (0x5e7 < iVar5 + 0xbe1a03f8U) {
        FUN_41dbf290();
      }
      iVar5 = (**(code **)(iVar5 + 0x1c))(pvVar4,puVar32[5],(int)(puVar32[6] - puVar32[5]) >> 2);
      if (iVar5 != (int)(puVar32[6] - puVar32[5]) >> 2) goto LAB_41db3a76;
      if ((int)(0x7fffffff - param_6) < iVar5) {
        iVar5 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
        param_6 = 0xffffffff;
        *(undefined4 *)((undefined *)0x8 + iVar5) = 0x4b;
        break;
      }
      param_6 = param_6 + iVar5;
      puVar32 = puVar32 + 0xd;
      param_7 = (undefined1 **)((int)param_7 + 1);
      puVar12 = (undefined1 *)puVar33;
    } while (param_7 < local_8dc);
  }
LAB_41db3a7a:
  if (*local_88c != local_894) {
    free(*local_88c);
  }
  if (*local_880 != local_888) {
    free(*local_880);
  }
  return param_6;
}
