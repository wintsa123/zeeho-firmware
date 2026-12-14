// 功能：内部函数：中止执行流程或报告断言失败；调用 indic_shape_syllable、malloc、memcpy、FUN_4154a71c、memset，使用字符串 "bool indic_shape_syllable(HB_Bool, HB_ShaperI…"，并访问全局量 LAB_4154c0aa，根据条件分支处理。
// 名称：FUN_4154c078
// 地址：0x4154c078
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_4154c078(int param_1,int *param_2,int param_3)

{
  undefined2 *puVar1;
  ushort uVar2;
  byte bVar3;
  char cVar4;
  ushort uVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  bool bVar8;
  char cVar9;
  undefined1 uVar10;
  char *pcVar11;
  undefined2 *__dest;
  int iVar12;
  uint *__ptr;
  undefined4 uVar13;
  void *__src;
  int iVar14;
  int extraout_r1;
  int extraout_r1_00;
  undefined2 *puVar15;
  ushort *__src_00;
  uint *puVar16;
  undefined4 uVar17;
  uint uVar18;
  uint uVar19;
  uint extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  uint uVar20;
  size_t extraout_r2_02;
  int extraout_r2_03;
  uint *extraout_r2_04;
  uint *puVar21;
  int extraout_r2_05;
  undefined4 uVar22;
  uint extraout_r2_06;
  int iVar23;
  uint uVar24;
  char *__function;
  int iVar25;
  uint uVar26;
  int iVar27;
  size_t sVar28;
  undefined1 *puVar29;
  undefined4 uVar30;
  undefined4 uVar31;
  undefined4 *puVar32;
  int iVar33;
  size_t sVar34;
  size_t __n;
  int iVar35;
  size_t sVar36;
  ushort *puVar37;
  size_t sVar38;
  undefined4 *puVar39;
  int *piVar40;
  undefined4 *puVar41;
  size_t sVar42;
  bool bVar43;
  undefined8 uVar44;
  undefined1 *local_1270;
  size_t local_1268;
  undefined1 auStack_1228 [512];
  undefined2 auStack_1028 [512];
  undefined1 local_c28 [1024];
  uint auStack_828 [513];

  iVar23 = param_2[4];
  uVar24 = iVar23 - 8;
  if (9 < uVar24) {
    uVar24 = 0x4b1;
    __function = "bool indic_shape_syllable(HB_Bool, HB_ShaperItem*, bool)";
    pcVar11 = "script >= HB_Script_Devanagari && script <= HB_Script_Sinhala";
    goto LAB_4154c0aa;
  }
  iVar25 = param_2[0xb];
  __n = param_2[3];
  if (iVar25 <= (int)(__n + 3)) {
    param_2[0xb] = __n + 4;
    return 0;
  }
  if ((int)__n < 0x1fc) {
    local_1270 = auStack_1228;
    __dest = auStack_1028;
  }
  else {
    __dest = malloc((__n + 4) * 2);
    local_1270 = malloc(__n + 4);
  }
  bVar3 = (&DAT_41662f12)[iVar23];
  __src = (void *)(*param_2 + param_2[2] * 2);
  if (param_3 == 0) {
    memcpy(__dest,__src,__n << 1);
  }
  else {
    *__dest = 0x25cc;
    memcpy(__dest + 1,__src,__n << 1);
    __n = __n + 1;
  }
  if (__dest[__n + 0x7fffffff] == 0x200c) {
    __n = __n - 1;
  }
  uVar26 = (iVar23 + 10) * 0x80 & 0xffff;
  uVar18 = uVar26 + 0x30;
  if (__n == 1) {
    iVar12 = 0;
    sVar34 = 0xffffffff;
  }
  else {
    uVar19 = uVar26 + 0x4d;
    uVar26 = uVar26 + 0x3c;
    iVar12 = FUN_4154a71c(*__dest);
    if ((iVar12 == 1) || ((iVar23 == 9 && (iVar12 == 7)))) {
      if (((bVar3 & 1) == 0) ||
         (((int)__n < 3 ||
          ((((extraout_r2 != uVar18 && (extraout_r2 != 0x9f0)) || ((ushort)__dest[1] != uVar19)) ||
           (iVar12 = FUN_4154a71c(__dest[2]), iVar12 == 9)))))) {
        bVar8 = false;
        iVar33 = 0;
      }
      else {
        bVar8 = true;
        iVar33 = 2;
      }
      memset(local_1270,0,__n);
      if ((iVar23 == 8) || (iVar23 == 0xb)) {
        bVar43 = false;
        iVar35 = -1;
        iVar14 = 0;
        iVar12 = iVar33;
        while (iVar12 < (int)__n) {
          uVar5 = __dest[iVar12];
          cVar9 = FUN_4154a71c((uint)uVar5);
          local_1270[extraout_r2_00] = cVar9;
          if (cVar9 == '\x01') {
            iVar14 = extraout_r2_00;
            if (bVar43) {
              bVar43 = false;
            }
            else if (uVar5 == uVar18) {
              local_1270[extraout_r2_00] = 8;
              bVar43 = true;
            }
          }
          else {
            iVar14 = extraout_r1;
            if (cVar9 == '\x04') {
              iVar35 = extraout_r2_00;
            }
          }
          iVar12 = extraout_r2_00 + 1;
        }
      }
      else {
        iVar35 = -1;
        iVar14 = 0;
        iVar12 = iVar33;
        while (iVar12 < (int)__n) {
          cVar9 = FUN_4154a71c(__dest[iVar12]);
          local_1270[extraout_r2_01] = cVar9;
          if (cVar9 == '\x01') {
            iVar14 = extraout_r2_01;
          }
          else {
            iVar14 = extraout_r1_00;
            if ((iVar35 < 0) && (cVar9 == '\x04')) {
              iVar35 = extraout_r2_01;
            }
          }
          iVar12 = extraout_r2_01 + 1;
        }
      }
      cVar9 = '\x04';
      local_1268 = 0;
      iVar27 = __n - 1;
      pcVar11 = local_1270 + __n;
      for (iVar12 = iVar27; iVar33 <= iVar12; iVar12 = iVar12 + -1) {
        cVar4 = pcVar11[-1];
        if (cVar4 == '\x01') {
LAB_4154c28a:
          if (0x4ff < (ushort)__dest[iVar12] - 0x900) goto LAB_4154ca44;
          bVar43 = cVar9 == '\x04';
          cVar9 = (&DAT_41662624)[(ushort)__dest[iVar12]];
          if ((bVar43) && (cVar9 == '\x04')) {
LAB_4154c2be:
            if (local_1268 == 2) {
              if (iVar23 - 0xeU < 2) goto LAB_4154ca44;
            }
          }
          else {
            if (cVar9 != '\x03') goto LAB_4154ca44;
            if ((iVar23 != 8) && (iVar23 != 0xb)) goto LAB_4154c2be;
            iVar33 = iVar12;
          }
          local_1268 = local_1268 + 1;
        }
        else if ((cVar4 == '\t') && (iVar23 != 0xf)) {
          if ((iVar27 <= iVar12) || (*pcVar11 != '\x01')) goto LAB_4154c28a;
          iVar12 = iVar12 + 1;
          goto LAB_4154ca44;
        }
        pcVar11 = pcVar11 + -1;
      }
      iVar12 = iVar33;
LAB_4154ca44:
      if (iVar12 < iVar14) {
        iVar33 = iVar12 + 1;
        if ((ushort)__dest[iVar33] != uVar19) {
          if (((ushort)__dest[iVar33] != uVar26) || ((ushort)__dest[iVar12 + 2] != uVar19))
          goto LAB_4154c2e4;
          iVar33 = iVar12 + 2;
        }
        puVar15 = __dest + iVar33;
        for (; iVar33 < iVar14; iVar33 = iVar33 + 1) {
          *puVar15 = puVar15[1];
          puVar15 = puVar15 + 1;
        }
        __dest[iVar14] = (short)uVar19;
      }
LAB_4154c2e4:
      if ((iVar35 < 1) || (0x4ff < (ushort)__dest[iVar35] - 0x900)) {
        if (bVar8) {
          if (iVar12 != 0) {
            uVar20 = 0;
            goto LAB_4154c312;
          }
          sVar34 = 0xffffffff;
          goto LAB_4154c490;
        }
        sVar34 = 0xffffffff;
      }
      else {
        uVar20 = (uint)(byte)(&DAT_41662624)[(ushort)__dest[iVar35]];
        if ((!bVar8) || (iVar12 == 0)) {
LAB_4154c3dc:
          sVar34 = 0xffffffff;
        }
        else {
LAB_4154c312:
          sVar34 = iVar12 + 1;
          if (((((int)sVar34 < (int)__n) &&
               (((ushort)__dest[sVar34] != uVar26 || (sVar34 = iVar12 + 2, (int)sVar34 < (int)__n)))
               ) && (((ushort)__dest[sVar34] != uVar19 ||
                     (sVar34 = sVar34 + 1, (int)sVar34 < (int)__n)))) && (__dest[sVar34] == 0x200d))
          {
            sVar34 = sVar34 + 1;
          }
          if ((((int)sVar34 < iVar27) && ((ushort)__dest[sVar34] == uVar18)) &&
             ((ushort)__dest[sVar34 + 1] == uVar19)) {
            sVar34 = sVar34 + 2;
          }
          if ((uVar24 < 2) || (iVar23 == 0xb)) {
            if (uVar20 - 4 < 2) {
              sVar34 = iVar35 + 1;
              iVar35 = iVar35 + -2;
            }
          }
          else if (iVar23 == 0xf) {
            iVar35 = iVar35 + -2;
            sVar34 = __n;
          }
          puVar15 = __dest + -1;
          for (iVar33 = 2; iVar33 < (int)sVar34; iVar33 = iVar33 + 1) {
            puVar1 = puVar15 + 3;
            puVar15 = puVar15 + 1;
            *puVar15 = *puVar1;
          }
          iVar12 = iVar12 + -2;
          __dest[sVar34 + 0x7ffffffe] = (short)uVar18;
          __dest[sVar34 + 0x7fffffff] = (short)uVar19;
          if ((bVar3 & 1) == 0) goto LAB_4154c3dc;
          sVar34 = sVar34 - 2;
        }
        if (uVar20 == 5) {
          __src_00 = __dest + iVar35;
          for (puVar37 = &DAT_41662e70; *puVar37 < (ushort)__dest[iVar35]; puVar37 = puVar37 + 4) {
          }
          if (__dest[iVar35] != *puVar37) {
            uVar24 = 0x447;
            __function = "void splitMatra(short unsigned int*, int, int&)";
            pcVar11 = "*split == matra_uc";
LAB_4154c0aa:
                    /* WARNING: Subroutine does not return */
            __assert_fail(pcVar11,
                          "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/3rdparty/harfbuzz/src/harfbuzz-indic.cpp"
                          ,uVar24,__function);
          }
          uVar5 = puVar37[3];
          iVar33 = __n - iVar35;
          if (uVar5 == 0) {
            iVar14 = 1;
          }
          else {
            iVar14 = 2;
          }
          __n = __n + iVar14;
          memmove(__dest + iVar14 + iVar35,__src_00,iVar33 * 2);
          *__src_00 = puVar37[1];
          uVar2 = puVar37[2];
          if (iVar14 == 2) {
            __src_00[2] = uVar5;
          }
          __src_00[1] = uVar2;
          if (0x4ff < *__src_00 - 0x900) goto LAB_4154c472;
          uVar20 = (uint)(byte)(&DAT_41662624)[*__src_00];
        }
        if (uVar20 == 1) {
          uVar6 = __dest[iVar35];
          for (puVar15 = __dest + iVar35; __dest != puVar15; puVar15 = puVar15 + -1) {
            *puVar15 = puVar15[-1];
          }
          iVar12 = iVar12 + 1;
          *__dest = uVar6;
        }
      }
LAB_4154c472:
      for (iVar33 = 0; iVar33 < iVar12; iVar33 = iVar33 + 1) {
        local_1270[iVar33] = 1;
      }
    }
    else {
      sVar34 = 0xffffffff;
      iVar12 = 0;
    }
LAB_4154c490:
    local_1270[iVar12] = 6;
    local_1268 = iVar12 + 1;
    for (sVar28 = local_1268; (int)sVar28 < (int)__n; sVar28 = sVar28 + 1) {
      uVar20 = (uint)(ushort)__dest[sVar28];
      if (uVar20 - 0x900 < 0x500) {
        uVar10 = (&DAT_41662624)[uVar20];
      }
      else {
        uVar10 = 0;
      }
      if ((uVar20 == uVar26) || (uVar20 == uVar19)) {
        local_1270[sVar28] = 9;
      }
      else {
        local_1270[sVar28] = uVar10;
      }
    }
    if (0 < (int)sVar34) {
      for (sVar28 = local_1268; (int)sVar28 < (int)__n; sVar28 = sVar28 + 1) {
        if ((ushort)__dest[sVar28] == uVar18) {
          sVar34 = sVar28;
        }
      }
      local_1270[sVar34] = 7;
      local_1270[sVar34 + 1] = 9;
    }
    sVar28 = local_1268;
    if ((int)local_1268 < (int)__n) {
      if ((ushort)__dest[local_1268] == uVar26) {
        sVar28 = iVar12 + 2;
        if ((int)__n <= (int)sVar28) goto LAB_4154c51c;
      }
      if ((ushort)__dest[sVar28] == uVar19) {
        sVar28 = sVar28 + 1;
        if ((int)__n <= (int)sVar28) goto LAB_4154c51c;
      }
      if (__dest[sVar28] == 0x200d) {
        sVar28 = sVar28 + 1;
      }
    }
LAB_4154c51c:
    piVar40 = (int *)(&PTR_DAT_41782e18)[uVar24];
    while ((iVar33 = *piVar40, iVar33 != 0 && ((int)sVar28 < (int)(__n - 1)))) {
      sVar36 = sVar28;
      sVar38 = sVar28;
      while (sVar38 != __n) {
        uVar6 = __dest[sVar38];
        iVar14 = FUN_4154a71c(uVar6);
        sVar42 = sVar38 + 1;
        sVar28 = extraout_r2_02;
        if ((iVar33 == iVar14) && (bVar3 = local_1270[sVar36], (uint)bVar3 == piVar40[1])) {
          if (((int)sVar38 < (int)(__n - 1)) && (local_1270[sVar42] == '\t')) {
            uVar7 = __dest[sVar42];
            puVar29 = local_1270 + sVar36;
            for (sVar28 = sVar42; (int)(extraout_r2_02 + 1) < (int)sVar28; sVar28 = sVar28 - 1) {
              __dest[sVar28] = __dest[sVar28 - 2];
              puVar29[1] = puVar29[-1];
              puVar29 = puVar29 + -1;
            }
            __dest[extraout_r2_02] = uVar6;
            __dest[extraout_r2_02 + 1] = uVar7;
            local_1270[extraout_r2_02] = bVar3;
            sVar28 = extraout_r2_02 + 2;
            local_1270[extraout_r2_02 + 1] = bVar3;
          }
          else {
            puVar15 = __dest + sVar36;
            for (puVar29 = local_1270 + sVar36; (int)extraout_r2_02 < (int)puVar29 - (int)local_1270
                ; puVar29 = puVar29 + -1) {
              *puVar15 = puVar15[-1];
              *puVar29 = puVar29[-1];
              puVar15 = puVar15 + -1;
            }
            __dest[extraout_r2_02] = uVar6;
            local_1270[extraout_r2_02] = bVar3;
            sVar28 = extraout_r2_02 + 1;
          }
        }
        sVar36 = sVar36 + 1;
        sVar38 = sVar42;
      }
      piVar40 = piVar40 + 2;
    }
    if (0 < (int)sVar34) {
      for (; (int)local_1268 < (int)__n; local_1268 = local_1268 + 1) {
        if ((ushort)__dest[local_1268] == uVar18) {
          sVar34 = local_1268;
        }
      }
    }
  }
  iVar33 = (*(code *)**(undefined4 **)param_2[6])
                     ((undefined4 *)param_2[6],__dest,__n,param_2[0xc],param_2 + 0xb,
                      *(byte *)(param_2 + 5) & 1);
  if (iVar33 == 0) {
LAB_4154c9c4:
    if (__dest != auStack_1028) {
      free(__dest);
    }
    if (local_1270 != auStack_1228) {
      free(local_1270);
    }
    return 0;
  }
  for (iVar33 = 0; iVar33 < (int)__n; iVar33 = iVar33 + 1) {
    *(byte *)(param_2[0xd] + iVar33 * 2) = *(byte *)(param_2[0xd] + iVar33 * 2) & 0x80;
  }
  iVar33 = 0;
  bVar8 = false;
  while (iVar33 < (int)__n) {
    iVar14 = FUN_4154a71c(__dest[iVar33]);
    iVar33 = extraout_r2_03 + 1;
    if (iVar14 == 9) {
      bVar8 = true;
    }
  }
  if (param_1 == 0) {
    FUN_4154ad78(param_2);
  }
  else {
    if ((int)__n < 0x200) {
      puVar29 = local_c28;
      __ptr = auStack_828;
    }
    else {
      puVar29 = malloc(__n << 1);
      __ptr = malloc(__n << 2);
    }
    for (iVar33 = 0; iVar33 < (int)__n; iVar33 = iVar33 + 1) {
      *(short *)(puVar29 + iVar33 * 2) = (short)iVar33;
    }
    for (iVar33 = 0; iVar33 < (int)__n; iVar33 = iVar33 + 1) {
      __ptr[iVar33] = 0x7ff407f4;
    }
    if ((param_2[2] == 0) ||
       ((uVar24 = QChar::category((uint)*(ushort *)(*param_2 + (param_2[2] + 0x7fffffff) * 2)),
        -1 < (0x7c000 >> (uVar24 & 0xff)) << 0x1f &&
        (uVar24 = QChar::category((uint)*(ushort *)(*param_2 + (param_2[2] + 0x7fffffff) * 2)),
        -1 < (7 >> (uVar24 & 0xff)) << 0x1f)))) {
      *__ptr = *__ptr & 0xfffffffb;
    }
    puVar21 = __ptr + -1;
    while (__ptr + iVar12 != puVar21) {
      puVar21 = puVar21 + 1;
      *puVar21 = *puVar21 & 0xffffffef;
    }
    if (-1 < (int)sVar34) {
      __ptr[sVar34] = __ptr[sVar34] & 0xffffffdf;
      __ptr[sVar34 + 1] = __ptr[sVar34 + 1] & 0xffffffdf;
    }
    iVar14 = iVar12 + 1;
    for (iVar33 = iVar14; iVar33 < (int)__n; iVar33 = iVar33 + 1) {
      __ptr[iVar33] = __ptr[iVar33] & 0xffffff7f;
    }
    puVar21 = __ptr;
    if ((iVar23 == 8) || (iVar23 == 0xb)) {
      puVar16 = __ptr + iVar12;
      bVar43 = false;
      for (iVar33 = iVar12 + -2; 1 < iVar33; iVar33 = iVar33 + -1) {
        uVar5 = __dest[iVar33];
        uVar44 = FUN_4154a71c((uint)uVar5,puVar16);
        iVar35 = (int)((ulonglong)uVar44 >> 0x20);
        if ((int)uVar44 == 1) {
          if (bVar43) {
            bVar43 = false;
          }
          else if (uVar5 == uVar18) {
            *(uint *)(iVar35 + -8) = *(uint *)(iVar35 + -8) & 0xffffff7f;
            *(uint *)(iVar35 + -4) = *(uint *)(iVar35 + -4) & 0xffffff7f;
            bVar43 = true;
          }
        }
        puVar16 = (uint *)(iVar35 + -4);
        puVar21 = extraout_r2_04;
      }
    }
    for (iVar33 = 0; iVar33 < iVar12; iVar33 = iVar33 + 1) {
      __ptr[iVar33] = __ptr[iVar33] & 0xfffffdff;
    }
    if (bVar8) {
      for (iVar33 = 2; iVar33 < (int)__n; iVar33 = iVar33 + 1) {
        if ((__dest[iVar33] == 0x200d) || (__dest[iVar33] == 0x200c)) {
          puVar21[1] = puVar21[1] & 0xfffffdff;
          *puVar21 = *puVar21 & 0xfffffdff;
        }
        puVar21 = puVar21 + 1;
      }
    }
    for (; iVar14 < (int)__n; iVar14 = iVar14 + 1) {
      __ptr[iVar14] = __ptr[iVar14] & 0xfffffbff;
    }
    param_2[0x10] = (int)puVar29;
    FUN_4154ba8c(param_2,__ptr);
    puVar41 = *(undefined4 **)(*(int *)(param_2[7] + 0x2c) + 0x14);
    if (((iVar23 == 0x10) || (iVar23 == 0xd)) && (iVar23 = FUN_4154a71c(*__dest), iVar23 == 4)) {
      iVar23 = 0;
      while ((iVar23 < *(int *)(extraout_r2_05 + 4) && ((int)puVar41[iVar23 * 5 + 2] <= iVar12))) {
        iVar23 = iVar23 + 1;
      }
      if ((iVar23 + -1 < *(int *)(extraout_r2_05 + 4)) && (1 < iVar23 + -1)) {
        uVar13 = *puVar41;
        uVar17 = puVar41[1];
        uVar22 = puVar41[2];
        uVar30 = puVar41[3];
        uVar31 = puVar41[4];
        puVar39 = puVar41 + iVar23 * 5;
        for (puVar32 = puVar41 + 5; puVar39 != puVar32 + 5; puVar32 = puVar32 + 5) {
          puVar32[-5] = *puVar32;
          puVar32[-4] = puVar32[1];
          puVar32[-3] = puVar32[2];
          puVar32[-2] = puVar32[3];
          puVar32[-1] = puVar32[4];
        }
        puVar39[-10] = uVar13;
        puVar39[-9] = uVar17;
        puVar39[-8] = uVar22;
        puVar39[-7] = uVar30;
        puVar39[-6] = uVar31;
      }
    }
    iVar23 = FUN_4154bb50(param_2,iVar25,0);
    if (puVar29 != local_c28) {
      free(puVar29);
    }
    if (__ptr != auStack_828) {
      free(__ptr);
    }
    if (iVar23 == 0) goto LAB_4154c9c4;
    if (bVar8) {
      iVar23 = 0;
      for (uVar24 = 0; uVar24 < (uint)param_2[0xb]; uVar24 = uVar24 + 1) {
        uVar44 = FUN_4154a71c(__dest[puVar41[uVar24 * 5 + 2]]);
        uVar24 = extraout_r2_06;
        if (((int)uVar44 == 9) &&
           (uVar24 = extraout_r2_06 + 1, (uint)((ulonglong)uVar44 >> 0x20) <= uVar24)) break;
        *(undefined4 *)(param_2[0xc] + iVar23 * 4) = *(undefined4 *)(param_2[0xc] + uVar24 * 4);
        *(undefined2 *)(param_2[0xd] + iVar23 * 2) = *(undefined2 *)(param_2[0xd] + uVar24 * 2);
        puVar39 = (undefined4 *)(param_2[0xf] + iVar23 * 8);
        puVar32 = (undefined4 *)(param_2[0xf] + uVar24 * 8);
        uVar13 = puVar32[1];
        iVar25 = param_2[0xe];
        *puVar39 = *puVar32;
        puVar39[1] = uVar13;
        *(undefined4 *)(iVar25 + iVar23 * 4) = *(undefined4 *)(iVar25 + uVar24 * 4);
        iVar23 = iVar23 + 1;
      }
      param_2[0xb] = iVar23;
    }
  }
  *(byte *)param_2[0xd] = *(byte *)param_2[0xd] | 0x10;
  if (__dest != auStack_1028) {
    free(__dest);
  }
  if (local_1270 != auStack_1228) {
    free(local_1270);
  }
  return 1;
}
