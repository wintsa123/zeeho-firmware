// 功能：实现 plist_to_bin：处理相关业务逻辑；调用 ptr_array_new、hash_table_new、FUN_000128f0、byte_array_new、byte_array_append，使用字符串 "bplist"，并访问全局量 LAB_000127e2_1，按多分支选择处理路径。
// 名称：plist_to_bin
// 地址：0x133fc
// 组件：libplist.so
// 反编译器：Ghidra 12.2

void plist_to_bin(int param_1,int *param_2,int *param_3)

{
  int iVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 *__ptr;
  double *pdVar7;
  size_t sVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined1 *__ptr_00;
  void *__ptr_01;
  uint *puVar11;
  undefined4 uVar12;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  uint uVar13;
  uint uVar14;
  undefined1 uVar15;
  uint uVar16;
  int iVar17;
  char *pcVar18;
  char *pcVar19;
  uint uVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  char *__s;
  uint uVar24;
  int iVar25;
  bool bVar26;
  float fVar27;
  undefined4 uVar28;
  uint local_a4;
  uint local_90;
  int iStack_8c;
  int *local_84;
  undefined1 local_61;
  uint local_60;
  uint uStack_5c;
  int local_58;
  undefined4 local_54;
  uint local_50;
  undefined1 uStack_4c;
  undefined1 uStack_4b;
  undefined1 uStack_4a;
  undefined1 uStack_49;
  uint auStack_48 [7];

  if ((((param_1 != 0) && (param_2 != (int *)0x0)) && (*param_2 == 0)) && (param_3 != (int *)0x0)) {
    iVar4 = ptr_array_new(0x100);
    uVar5 = hash_table_new(&LAB_000127e2_1,plist_data_compare,free);
    local_58 = iVar4;
    local_54 = uVar5;
    FUN_000128f0(param_1,&local_58);
    uVar16 = *(uint *)(iVar4 + 4);
    if (uVar16 < 0x100) {
      iVar17 = 1;
    }
    else if (uVar16 < 0x10000) {
      iVar17 = 2;
    }
    else if (uVar16 < 0x1000000) {
      iVar17 = 3;
    }
    else {
      iVar17 = 4;
    }
    piVar6 = (int *)byte_array_new();
    byte_array_append(piVar6,"bplist",6);
    byte_array_append(piVar6,&DAT_00017a46,2);
    __ptr = malloc(uVar16 * 8);
    local_a4 = 0;
    uVar24 = 0;
    iVar3 = -iVar17;
    local_84 = __ptr + -2;
LAB_000134da:
    if (uVar16 != local_a4) {
      ptr_array_index(iVar4,local_a4);
      pdVar7 = (double *)plist_get_data();
      local_84[2] = piVar6[1];
      local_84[3] = 0;
      switch(*(undefined4 *)(pdVar7 + 2)) {
      case 0:
        __ptr_00 = malloc(1);
        if (*(char *)pdVar7 == '\0') {
          uVar15 = 8;
        }
        else {
          uVar15 = 9;
        }
        *__ptr_00 = uVar15;
        byte_array_append(piVar6,__ptr_00,1);
        goto LAB_000135e2;
      case 1:
        uVar14 = *(uint *)pdVar7;
        uVar20 = *(uint *)((int)pdVar7 + 4);
        if (*(int *)((int)pdVar7 + 0xc) == 0 && *(int *)(pdVar7 + 1) == 0x10) {
          local_60 = uVar20 << 0x18 | (uVar20 >> 8 & 0xff) << 0x10 | (uVar20 >> 0x10 & 0xff) << 8 |
                     uVar20 >> 0x18;
          uStack_5c = uVar14 << 0x18 | (uVar14 >> 8 & 0xff) << 0x10 | (uVar14 >> 0x10 & 0xff) << 8 |
                      uVar14 >> 0x18;
          local_61 = 0x14;
          local_50 = 0;
          uStack_4c = 0;
          uStack_4b = 0;
          uStack_4a = 0;
          uStack_49 = 0;
          byte_array_append(piVar6,&local_61,1);
          byte_array_append(piVar6,&local_50,8);
          puVar11 = &local_60;
          iVar22 = 8;
          goto LAB_00013628;
        }
        FUN_00012834(piVar6);
        break;
      case 2:
        uVar12 = *(undefined4 *)pdVar7;
        uVar14 = *(uint *)((int)pdVar7 + 4);
        fVar27 = (float)*pdVar7;
        if (*pdVar7 == (double)fVar27) {
          uVar15 = 0x22;
          iVar22 = 4;
        }
        else {
          uVar15 = 0x23;
          iVar22 = 8;
        }
        if (iVar22 == 4) {
          local_50._1_3_ =
               (uint3)(((uint)fVar27 >> 8 & 0xff) << 0x10) |
               (uint3)(((uint)fVar27 >> 0x10 & 0xff) << 8) | (uint3)(byte)((uint)fVar27 >> 0x18);
          uStack_4c = SUB41(fVar27,0);
        }
        else {
          local_50._1_3_ =
               (uint3)((uVar14 >> 8 & 0xff) << 0x10) | (uint3)((uVar14 >> 0x10 & 0xff) << 8) |
               (uint3)(byte)(uVar14 >> 0x18);
          uStack_4c = (undefined1)uVar14;
          uStack_4b = (undefined1)((uint)uVar12 >> 0x18);
          uStack_4a = (undefined1)((uint)uVar12 >> 0x10);
          uStack_49 = (undefined1)((uint)uVar12 >> 8);
          auStack_48[0]._0_1_ = (undefined1)uVar12;
        }
        local_50 = CONCAT31(local_50._1_3_,uVar15);
        iVar22 = iVar22 + 1;
        goto LAB_00013678;
      case 3:
      case 8:
        __s = *(char **)pdVar7;
        sVar8 = strlen(__s);
        for (iVar22 = 0; iVar22 < (int)sVar8; iVar22 = iVar22 + 1) {
          if ((int)((uint)(byte)__s[iVar22] << 0x18) < 0) {
            __ptr_00 = malloc(sVar8 * 4 + 2);
            if (__ptr_00 == (undefined1 *)0x0) goto LAB_00013a02;
            uVar24 = 0;
            iVar22 = sVar8 - 2;
            iVar23 = 0;
            pcVar18 = (char *)(sVar8 - 1);
            goto LAB_0001396c;
          }
        }
        uVar12 = 0x50;
        uVar28 = 0;
        goto LAB_0001370c;
      case 4:
        uVar12 = ptr_array_index(iVar4,local_a4);
        uVar20 = node_n_children();
        uVar14 = uVar20;
        if (0xf < uVar20) {
          uVar14 = 0xf;
        }
        local_60 = CONCAT31(local_60._1_3_,(char)uVar14) | 0xa0;
        byte_array_append(piVar6,&local_60,1);
        if (0xe < uVar20) {
          FUN_00012834(piVar6,extraout_r1,uVar20,0);
        }
        iVar22 = node_first_child(uVar12);
        uVar14 = 0;
        for (iVar23 = 0; (iVar22 != 0 && (iVar23 == 0 && uVar14 < uVar20));
            iVar23 = iVar23 + (uint)bVar26) {
          puVar9 = (undefined4 *)hash_table_lookup(uVar5,iVar22);
          uVar12 = *puVar9;
          uVar13 = puVar9[1];
          local_50 = uVar13 << 0x18 | (uVar13 >> 8 & 0xff) << 0x10 | (uVar13 >> 0x10 & 0xff) << 8 |
                     uVar13 >> 0x18;
          uStack_4c = (undefined1)((uint)uVar12 >> 0x18);
          uStack_4b = (undefined1)((uint)uVar12 >> 0x10);
          uStack_4a = (undefined1)((uint)uVar12 >> 8);
          uStack_49 = (undefined1)uVar12;
          byte_array_append(piVar6,(int)auStack_48 + iVar3,iVar17);
          iVar22 = node_next_sibling(iVar22);
          bVar26 = 0xfffffffe < uVar14;
          uVar14 = uVar14 + 1;
        }
        break;
      case 5:
        uVar12 = ptr_array_index(iVar4,local_a4);
        uVar20 = node_n_children();
        uVar20 = uVar20 >> 1;
        uVar14 = uVar20;
        if (0xf < uVar20) {
          uVar14 = 0xf;
        }
        local_60 = CONCAT31(local_60._1_3_,(char)uVar14) | 0xd0;
        byte_array_append(piVar6,&local_60,1);
        if (0xe < uVar20) {
          FUN_00012834(piVar6,extraout_r1_00,uVar20,0);
        }
        iVar22 = node_first_child(uVar12);
        local_90 = 0;
        for (iStack_8c = 0; (iVar22 != 0 && (iStack_8c == 0 && local_90 < uVar20));
            iStack_8c = iStack_8c + (uint)bVar26) {
          puVar9 = (undefined4 *)hash_table_lookup(uVar5,iVar22);
          uVar28 = *puVar9;
          uVar14 = puVar9[1];
          local_50 = uVar14 << 0x18 | (uVar14 >> 8 & 0xff) << 0x10 | (uVar14 >> 0x10 & 0xff) << 8 |
                     uVar14 >> 0x18;
          uStack_4c = (undefined1)((uint)uVar28 >> 0x18);
          uStack_4b = (undefined1)((uint)uVar28 >> 0x10);
          uStack_4a = (undefined1)((uint)uVar28 >> 8);
          uStack_49 = (undefined1)uVar28;
          byte_array_append(piVar6,(int)auStack_48 + iVar3,iVar17);
          node_next_sibling(iVar22);
          iVar22 = node_next_sibling();
          bVar26 = 0xfffffffe < local_90;
          local_90 = local_90 + 1;
        }
        puVar9 = (undefined4 *)node_first_child(uVar12);
        uVar14 = 0;
        for (iVar22 = 0; (puVar9 != (undefined4 *)0x0 && (iVar22 == 0 && uVar14 < uVar20));
            iVar22 = iVar22 + (uint)bVar26) {
          puVar10 = (undefined4 *)hash_table_lookup(uVar5,*puVar9);
          uVar12 = *puVar10;
          uVar13 = puVar10[1];
          local_50 = uVar13 << 0x18 | (uVar13 >> 8 & 0xff) << 0x10 | (uVar13 >> 0x10 & 0xff) << 8 |
                     uVar13 >> 0x18;
          uStack_4c = (undefined1)((uint)uVar12 >> 0x18);
          uStack_4b = (undefined1)((uint)uVar12 >> 0x10);
          uStack_4a = (undefined1)((uint)uVar12 >> 8);
          uStack_49 = (undefined1)uVar12;
          byte_array_append(piVar6,(int)auStack_48 + iVar3,iVar17);
          node_next_sibling(puVar9);
          puVar9 = (undefined4 *)node_next_sibling();
          bVar26 = 0xfffffffe < uVar14;
          uVar14 = uVar14 + 1;
        }
        break;
      case 6:
        uVar12 = *(undefined4 *)pdVar7;
        uVar14 = *(uint *)((int)pdVar7 + 4);
        local_50._1_3_ =
             (uint3)((uVar14 >> 8 & 0xff) << 0x10) | (uint3)((uVar14 >> 0x10 & 0xff) << 8) |
             (uint3)(byte)(uVar14 >> 0x18);
        iVar22 = 9;
        local_50 = CONCAT31(local_50._1_3_,0x33);
        uStack_4c = (undefined1)uVar14;
        uStack_4b = (undefined1)((uint)uVar12 >> 0x18);
        uStack_4a = (undefined1)((uint)uVar12 >> 0x10);
        uStack_49 = (undefined1)((uint)uVar12 >> 8);
        auStack_48[0]._0_1_ = (undefined1)uVar12;
LAB_00013678:
        puVar11 = &local_50;
LAB_00013628:
        byte_array_append(piVar6,puVar11,iVar22);
        break;
      case 7:
        sVar8 = *(size_t *)(pdVar7 + 1);
        uVar28 = *(undefined4 *)((int)pdVar7 + 0xc);
        uVar12 = 0x40;
        __s = *(char **)pdVar7;
LAB_0001370c:
        FUN_0001289e(piVar6,uVar12,__s,uVar28,sVar8,uVar28);
        break;
      case 9:
        uVar14 = *(uint *)pdVar7;
        if ((uVar14 & 0xffffff00) == 0) {
          iVar22 = 1;
        }
        else if ((uVar14 & 0xffff0000) == 0) {
          iVar22 = 2;
        }
        else {
          iVar22 = 4;
        }
        local_60 = CONCAT31(local_60._1_3_,(char)iVar22 + -1) | 0x80;
        local_50 = 0;
        uStack_4c = (undefined1)(uVar14 >> 0x18);
        uStack_4b = (undefined1)(uVar14 >> 0x10);
        uStack_4a = (undefined1)(uVar14 >> 8);
        uStack_49 = (undefined1)uVar14;
        byte_array_append(piVar6,&local_60,1);
        puVar11 = (uint *)((int)auStack_48 - iVar22);
        goto LAB_00013628;
      }
      goto switchD_000135aa_default;
    }
    ptr_array_free(iVar4);
    hash_table_destroy(uVar5);
    uVar24 = piVar6[1];
    if (uVar24 < 0x100) {
      iVar4 = 1;
    }
    else if (uVar24 < 0x10000) {
      iVar4 = 2;
    }
    else if (uVar24 < 0x1000000) {
      iVar4 = 3;
    }
    else {
      iVar4 = 4;
    }
    for (puVar9 = __ptr; puVar9 != __ptr + uVar16 * 2; puVar9 = puVar9 + 2) {
      uVar5 = *puVar9;
      uVar14 = puVar9[1];
      local_50 = uVar14 << 0x18 | (uVar14 >> 8 & 0xff) << 0x10 | (uVar14 >> 0x10 & 0xff) << 8 |
                 uVar14 >> 0x18;
      uStack_4c = (undefined1)((uint)uVar5 >> 0x18);
      uStack_4b = (undefined1)((uint)uVar5 >> 0x10);
      uStack_4a = (undefined1)((uint)uVar5 >> 8);
      uStack_49 = (undefined1)uVar5;
      byte_array_append(piVar6,(8 - iVar4) + (int)&local_50,iVar4);
    }
    free(__ptr);
    local_50 = 0;
    uStack_4c = 0;
    uStack_4b = 0;
    uStack_49 = (undefined1)iVar17;
    auStack_48[2] = 0;
    auStack_48[3] = 0;
    auStack_48[5] =
         uVar24 << 0x18 | (uVar24 >> 8 & 0xff) << 0x10 | (uVar24 >> 0x10 & 0xff) << 8 |
         uVar24 >> 0x18;
    auStack_48[1] =
         uVar16 << 0x18 | (uVar16 >> 8 & 0xff) << 0x10 | (uVar16 >> 0x10 & 0xff) << 8 |
         uVar16 >> 0x18;
    uStack_4a = (undefined1)iVar4;
    auStack_48[0] = 0;
    auStack_48[4] = 0;
    byte_array_append(piVar6,&local_50,0x20);
    *param_2 = *piVar6;
    *param_3 = piVar6[1];
    *piVar6 = 0;
    byte_array_free(piVar6);
  }
  return;
LAB_0001396c:
  do {
    iVar1 = uVar24 * 2;
    iVar25 = uVar24 * 2;
    pcVar19 = pcVar18;
    if (iVar23 < (int)pcVar18) {
      pcVar19 = __s + iVar23;
    }
    bVar2 = __s[iVar23];
    uVar14 = (uint)bVar2;
    if (iVar23 < (int)pcVar18) {
      uVar20 = (uint)(byte)pcVar19[1];
    }
    else {
      uVar20 = 0;
    }
    if (iVar23 < iVar22) {
      uVar13 = (uint)(byte)__s[iVar23 + 2];
    }
    else {
      uVar13 = 0;
    }
    if (iVar23 < (int)(sVar8 - 3)) {
      if (uVar14 < 0xf0) {
LAB_00013a3c:
        if (0xdf < uVar14) goto LAB_00013a42;
        if (0xbf < uVar14) goto LAB_000136c2;
        goto LAB_00013a82;
      }
      if (-1 < (int)(uVar20 << 0x18)) {
        if (iVar23 < iVar22) goto LAB_00013a82;
        goto LAB_000136c2;
      }
      if ((int)(uVar13 << 0x18) < 0) {
        if (-1 < __s[iVar23 + 3]) {
          if (iVar22 <= iVar23) goto LAB_00013a7a;
          goto LAB_00013a50;
        }
        uVar24 = uVar24 + 2;
        iVar21 = ((uVar14 & 7) << 0x12 | (uVar20 & 0x3f) << 0xc) + (uVar13 & 0x3f) * 0x40 +
                 ((byte)__s[iVar23 + 3] & 0x3f);
        iVar23 = iVar23 + 4;
        *(short *)(__ptr_00 + iVar25) = (short)(iVar21 - 0x10000U >> 10) + -0x2800;
        *(ushort *)(__ptr_00 + iVar1 + 2) = ((ushort)iVar21 & 0x3ff) + 0xdc00;
        goto LAB_000139f8;
      }
LAB_00013a7a:
      if ((int)pcVar18 <= iVar23) goto LAB_00013a82;
LAB_000136d0:
      uVar24 = uVar24 + 1;
      iVar23 = iVar23 + 2;
      *(ushort *)(__ptr_00 + iVar25) =
           ((bVar2 & 3) << 6 | (ushort)((uVar14 & 0x1c) << 6)) + ((ushort)uVar20 & 0x3f);
    }
    else {
      if (uVar14 < 0xf0) goto LAB_00013a3c;
LAB_00013a42:
      if (iVar23 < iVar22) {
        if ((int)(uVar20 << 0x18) < 0) {
          if (-1 < (int)(uVar13 << 0x18)) goto LAB_00013a7a;
LAB_00013a50:
          uVar24 = uVar24 + 1;
          iVar23 = iVar23 + 3;
          *(ushort *)(__ptr_00 + iVar25) =
               ((ushort)(uVar20 << 6) & 0xff) + (ushort)bVar2 * 0x1000 +
               ((ushort)uVar20 & 0x3c) * 0x40 + ((ushort)uVar13 & 0x3f);
          goto LAB_000139f8;
        }
      }
      else {
LAB_000136c2:
        if ((iVar23 < (int)pcVar18) && ((int)(uVar20 << 0x18) < 0)) goto LAB_000136d0;
      }
LAB_00013a82:
      if ((int)(uVar14 << 0x18) < 0) break;
      uVar24 = uVar24 + 1;
      iVar23 = iVar23 + 1;
      *(ushort *)(__ptr_00 + iVar25) = (ushort)bVar2;
    }
LAB_000139f8:
  } while (iVar23 < (int)sVar8);
  *(undefined2 *)(__ptr_00 + uVar24 * 2) = 0;
LAB_00013a02:
  uVar14 = (int)uVar24 >> 0x1f;
  __ptr_01 = malloc(uVar24 << 1);
  uVar20 = 0;
  uVar13 = 0;
  while( true ) {
    bVar26 = uVar14 <= uVar13;
    if (uVar13 == uVar14) {
      bVar26 = uVar24 <= uVar20;
    }
    if (bVar26) break;
    *(ushort *)((int)__ptr_01 + uVar20 * 2) =
         *(ushort *)(__ptr_00 + uVar20 * 2) << 8 | *(ushort *)(__ptr_00 + uVar20 * 2) >> 8;
    bVar26 = 0xfffffffe < uVar20;
    uVar20 = uVar20 + 1;
    uVar13 = uVar13 + bVar26;
  }
  FUN_0001289e(piVar6,0x60,__ptr_01,uVar13,uVar24,uVar14);
  free(__ptr_01);
LAB_000135e2:
  free(__ptr_00);
switchD_000135aa_default:
  local_a4 = local_a4 + 1;
  local_84 = local_84 + 2;
  goto LAB_000134da;
}
