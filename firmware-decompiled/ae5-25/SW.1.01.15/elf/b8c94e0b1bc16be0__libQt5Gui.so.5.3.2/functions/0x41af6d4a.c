// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41af53a2、FUN_41af54f0、__aeabi_uidivmod、FUN_41af7a16、FUN_41af537c，操作全局量 LAB_41af6dbc、LAB_41af6e2a，根据条件分支处理，包含循环遍历。
// 名称：FUN_41af6d4a
// 地址：0x41af6d4a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41af6d4a(int param_1,int param_2,uint param_3)

{
  int *piVar1;
  bool bVar2;
  char cVar3;
  char cVar4;
  char cVar5;
  uint *puVar6;
  undefined1 *puVar7;
  void *pvVar8;
  uint uVar9;
  int extraout_r1;
  int iVar10;
  int extraout_r1_00;
  int iVar11;
  int iVar12;
  int *piVar13;
  uint uVar14;
  undefined1 *puVar15;
  void *pvVar16;
  void *pvVar17;
  void *pvVar18;
  void *pvVar19;
  int *piVar20;
  void *pvVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  int *piVar26;
  uint uVar27;
  char *pcVar28;
  int iVar29;
  uint *local_1fd8;
  char *local_1fd0;
  int local_1fcc;
  void **local_1fc4;
  void **local_1f94;
  void **local_1f8c;
  int local_1f80;
  int local_1f7c [2];
  void *local_1f74;
  void *local_1f70;
  void *local_1f6c;
  void *local_1f68;
  void *local_1f64;
  void *local_1f60;
  void *local_1f5c;
  undefined4 local_1f58;
  void *local_1f54;
  undefined1 auStack_1f50 [4];
  uint local_1f4c [1994];

  bVar2 = (param_3 & 0xc0) == 0x40 || *(int *)(param_2 + 0x20) == 5;
  iVar22 = 0x3e5;
  if (*(int *)(param_2 + 0x20) == 4) {
    uVar14 = 0xff000000;
  }
  else {
    uVar14 = 0;
  }
  puVar15 = auStack_1f50;
  do {
    iVar22 = iVar22 + -1;
    puVar15[1] = 0;
    puVar15 = puVar15 + 8;
  } while (iVar22 != 0);
  piVar1 = (int *)(param_1 + 0x18);
  iVar22 = 0;
  if (*(int *)(*piVar1 + 4) != 0) {
    FUN_41af53a2(&local_1f5c,piVar1);
    FUN_41af54f0(piVar1,0x100);
    iVar22 = 0;
    iVar23 = 0;
LAB_41af6dbc:
    if (iVar23 < *(int *)(*(int *)(param_1 + 0x18) + 4)) {
      uVar27 = uVar14 | *(uint *)((int)local_1f5c + *(int *)((int)local_1f5c + 0xc) + iVar23 * 4);
      __aeabi_uidivmod(uVar27,0x3e5);
      iVar10 = extraout_r1;
      do {
        puVar15 = auStack_1f50 + iVar10 * 8;
        iVar25 = iVar10;
        do {
          if (puVar15[1] == '\0') {
            puVar6 = (uint *)FUN_41af7a16(piVar1,iVar22);
            auStack_1f50[iVar25 * 8] = (char)iVar22;
            iVar22 = iVar22 + 1;
            local_1f4c[iVar25 * 2] = uVar27;
            auStack_1f50[iVar25 * 8 + 1] = 1;
            *puVar6 = uVar27;
LAB_41af6e2a:
            iVar23 = iVar23 + 1;
            goto LAB_41af6dbc;
          }
          if (*(uint *)(puVar15 + 4) == uVar27) goto LAB_41af6e2a;
          iVar25 = iVar25 + 1;
          puVar15 = puVar15 + 8;
          iVar10 = 0;
        } while (iVar25 != 0x3e5);
      } while( true );
    }
    FUN_41af537c(&local_1f5c);
  }
  if ((param_3 & 0xc0) != 0x40) {
    FUN_41af54f0(piVar1,0x100);
    iVar23 = *(int *)(param_2 + 0x1c);
    puVar15 = *(undefined1 **)(param_1 + 0x1c);
    for (iVar10 = 0; iVar10 < *(int *)(param_2 + 8); iVar10 = iVar10 + 1) {
      iVar25 = 0;
      local_1fd0 = puVar15;
LAB_41af6e5e:
      iVar12 = *(int *)(param_2 + 4);
      if (iVar25 < iVar12) {
        uVar27 = uVar14 | *(uint *)(iVar23 + iVar25 * 4);
        __aeabi_uidivmod(uVar27,0x3e5);
        iVar11 = extraout_r1_00;
        do {
          puVar7 = auStack_1f50 + iVar11 * 8;
          iVar24 = iVar11;
          do {
            if (puVar7[1] == '\0') {
              if (iVar22 == 0x100) {
                iVar10 = *(int *)(param_2 + 8);
                bVar2 = true;
                iVar25 = iVar12;
              }
              else {
                puVar6 = (uint *)FUN_41af7a16(piVar1,iVar22);
                auStack_1f50[iVar24 * 8] = (char)iVar22;
                iVar22 = iVar22 + 1;
                local_1f4c[iVar24 * 2] = uVar27;
                auStack_1f50[iVar24 * 8 + 1] = 1;
                *puVar6 = uVar27;
              }
LAB_41af6eb2:
              iVar25 = iVar25 + 1;
              *local_1fd0 = auStack_1f50[iVar24 * 8];
              local_1fd0 = local_1fd0 + 1;
              goto LAB_41af6e5e;
            }
            if (*(uint *)(puVar7 + 4) == uVar27) goto LAB_41af6eb2;
            iVar24 = iVar24 + 1;
            puVar7 = puVar7 + 8;
            iVar11 = 0;
          } while (iVar24 != 0x3e5);
        } while( true );
      }
      iVar23 = iVar23 + *(int *)(param_2 + 0x24);
      puVar15 = puVar15 + *(int *)(param_1 + 0x24);
    }
  }
  if (bVar2) {
    iVar22 = 0x100;
  }
  FUN_41af54f0(piVar1,iVar22);
  if (bVar2) {
    iVar22 = 0;
    do {
      iVar23 = 0;
      iVar10 = iVar22 * 0x24;
      do {
        iVar25 = 0;
        do {
          uVar14 = FUN_41af7890(iVar22 * 0x33,iVar23,iVar25 * 0x33);
          iVar12 = iVar25 + iVar10;
          iVar25 = iVar25 + 1;
          puVar6 = (uint *)FUN_41af7a16(piVar1,iVar12);
          *puVar6 = uVar14 | 0xff000000;
        } while (iVar25 != 6);
        iVar23 = iVar23 + 0x33;
        iVar10 = iVar10 + 6;
      } while (iVar23 != 0x132);
      iVar22 = iVar22 + 1;
    } while (iVar22 != 6);
    local_1fd8 = *(uint **)(param_2 + 0x1c);
    local_1fd0 = *(char **)(param_1 + 0x1c);
    if ((param_3 & 0x30) == 0x20) {
      for (iVar22 = 0; iVar22 < *(int *)(param_2 + 8); iVar22 = iVar22 + 1) {
        iVar23 = *(int *)(param_2 + 4);
        pcVar28 = local_1fd0;
        for (puVar6 = local_1fd8; puVar6 < local_1fd8 + iVar23; puVar6 = puVar6 + 1) {
          uVar14 = *puVar6;
          cVar3 = __aeabi_idiv(((uVar14 & 0xffffff) >> 0x10) * 5 + 0x7f,0xff);
          cVar4 = __aeabi_idiv(((uVar14 & 0xffff) >> 8) * 5 + 0x7f,0xff);
          cVar5 = __aeabi_idiv((uVar14 & 0xff) * 5 + 0x7f,0xff);
          *pcVar28 = (cVar3 * '\x06' + cVar4) * '\x06' + cVar5;
          pcVar28 = pcVar28 + 1;
        }
        local_1fd8 = (uint *)((int)local_1fd8 + *(int *)(param_2 + 0x24));
        local_1fd0 = local_1fd0 + *(int *)(param_1 + 0x24);
      }
    }
    else if ((param_3 & 0x30) == 0) {
      if ((uint)(*(int *)(param_2 + 4) * 9) < 0x1fffffff) {
        uVar14 = *(int *)(param_2 + 4) * 0x24;
      }
      else {
        uVar14 = 0xffffffff;
      }
      pvVar8 = operator_new__(uVar14);
      iVar22 = *(int *)(param_2 + 4);
      local_1f68 = (void *)((int)pvVar8 + iVar22 * 4);
      local_1f70 = (void *)((int)local_1f68 + iVar22 * 4);
      local_1f64 = (void *)((int)local_1f70 + iVar22 * 4);
      local_1f6c = (void *)((int)local_1f64 + iVar22 * 4);
      local_1f60 = (void *)((int)local_1f6c + iVar22 * 4);
      pvVar16 = (void *)((int)local_1f60 + iVar22 * 4);
      pvVar17 = (void *)((int)pvVar16 + iVar22 * 8);
      uVar14 = 0;
      local_1f54 = pvVar17;
      local_1f74 = pvVar8;
      local_1f5c = pvVar16;
      while (iVar23 = *(int *)(param_2 + 8), (int)uVar14 < iVar23) {
        if ((int)uVar14 < iVar23 + -1) {
          iVar10 = (int)local_1fd8 + *(int *)(param_2 + 0x24);
        }
        else {
          iVar10 = *(int *)(param_2 + 0x1c);
        }
        local_1fcc = 0;
        local_1fc4 = &local_1f5c;
        local_1f94 = &local_1f74;
        local_1f8c = &local_1f68;
        do {
          iVar25 = *(int *)(param_2 + 4);
          pvVar21 = *local_1f94;
          pvVar18 = *local_1f8c;
          if ((uVar14 & 1) == 0) {
            pvVar19 = pvVar18;
            if (uVar14 == 0) {
              for (iVar12 = 0; iVar12 < iVar25; iVar12 = iVar12 + 1) {
                *(uint *)((int)pvVar21 + iVar12 * 4) =
                     (uint)*(byte *)((int)local_1fd8 + iVar12 * 4 + local_1fcc);
              }
            }
          }
          else {
            pvVar19 = pvVar21;
            pvVar21 = pvVar18;
          }
          if ((int)(uVar14 + 1) < iVar23) {
            for (iVar12 = 0; iVar12 < iVar25; iVar12 = iVar12 + 1) {
              *(uint *)((int)pvVar19 + iVar12 * 4) =
                   (uint)*(byte *)(iVar10 + local_1fcc + iVar12 * 4);
            }
          }
          if ((uVar14 & 1) == 0) {
            piVar20 = (int *)((int)pvVar19 + iVar25 * 4);
            pvVar21 = (void *)((int)pvVar21 + iVar25 * 4);
            iVar12 = iVar25;
            while (iVar11 = iVar12 + -1, 0 < iVar12) {
              iVar29 = *(int *)((int)pvVar21 + -4);
              iVar24 = iVar29 * 5;
              local_1f80 = 5;
              local_1f7c[0] = __aeabi_idiv(iVar24 + 0x80,0xff);
              piVar13 = &local_1f80;
              if (iVar24 < 0x57a) {
                piVar13 = local_1f7c;
              }
              local_1f7c[1] = 0;
              piVar26 = (int *)((uint)piVar13 & ~(*piVar13 >> 0x20));
              if (*piVar13 < 0) {
                piVar26 = local_1f7c + 1;
              }
              iVar29 = *piVar26 * -0x33 + iVar29;
              *(int *)((int)*local_1fc4 + iVar11 * 4) = *piVar26;
              if (0 < iVar11) {
                *(int *)((int)pvVar21 + -8) = *(int *)((int)pvVar21 + -8) + (iVar29 * 7 >> 4);
                piVar20[-2] = piVar20[-2] + (iVar29 >> 4);
              }
              piVar20[-1] = piVar20[-1] + (iVar29 * 5 >> 4);
              if (iVar12 < iVar25) {
                *piVar20 = *piVar20 + (iVar29 * 3 >> 4);
              }
              piVar20 = piVar20 + -1;
              pvVar21 = (void *)((int)pvVar21 + -4);
              iVar12 = iVar11;
            }
          }
          else {
            piVar20 = (int *)((int)pvVar19 + -4);
            uVar27 = 0;
            while ((int)uVar27 < iVar25) {
              iVar11 = *(int *)((int)pvVar21 + uVar27 * 4);
              iVar12 = iVar11 * 5;
              local_1f80 = 5;
              local_1f7c[0] = __aeabi_idiv(iVar12 + 0x80,0xff);
              piVar13 = &local_1f80;
              if (iVar12 < 0x57a) {
                piVar13 = local_1f7c;
              }
              local_1f7c[1] = 0;
              if (*piVar13 < 0) {
                piVar13 = local_1f7c + 1;
              }
              iVar11 = *piVar13 * -0x33 + iVar11;
              *(int *)((int)*local_1fc4 + uVar27 * 4) = *piVar13;
              uVar9 = uVar27 + 1;
              if ((int)uVar9 < iVar25) {
                *(int *)((int)pvVar21 + uVar9 * 4) =
                     *(int *)((int)pvVar21 + uVar9 * 4) + (iVar11 * 7 >> 4);
                piVar20[2] = piVar20[2] + (iVar11 >> 4);
              }
              piVar13 = piVar20 + 1;
              *piVar13 = *piVar13 + (iVar11 * 5 >> 4);
              if (1 < uVar27) {
                *piVar20 = *piVar20 + (iVar11 * 3 >> 4);
              }
              piVar20 = piVar13;
              uVar27 = uVar9;
            }
          }
          local_1fcc = local_1fcc + 1;
          local_1fc4 = local_1fc4 + 1;
          local_1f94 = local_1f94 + 1;
          local_1f8c = local_1f8c + 1;
        } while (local_1fcc != 3);
        uVar14 = uVar14 + 1;
        for (iVar23 = 0; iVar23 < *(int *)(param_2 + 4); iVar23 = iVar23 + 1) {
          local_1fd0[iVar23] =
               (char)*(undefined4 *)((int)pvVar16 + iVar23 * 4) +
               ((char)*(undefined4 *)((int)pvVar17 + iVar23 * 4) * '\x06' +
               (char)*(undefined4 *)((int)pvVar16 + iVar23 * 4 + iVar22 * 4)) * '\x06';
        }
        local_1fd8 = (uint *)((int)local_1fd8 + *(int *)(param_2 + 0x24));
        local_1fd0 = local_1fd0 + *(int *)(param_1 + 0x24);
      }
      operator_delete__(pvVar8);
    }
    else {
      for (uVar14 = 0; (int)uVar14 < *(int *)(param_2 + 8); uVar14 = uVar14 + 1) {
        iVar22 = *(int *)(param_2 + 4);
        uVar27 = 0;
        for (puVar6 = local_1fd8; puVar6 < local_1fd8 + iVar22; puVar6 = puVar6 + 1) {
          iVar23 = (&DAT_41bc8e60)[(uVar27 & 0xf) + (uVar14 & 0xf) * 0x10];
          uVar9 = *puVar6;
          local_1fd0[uVar27] =
               (char)((uVar9 & 0xff) * 0x506 + iVar23 * 0x100 >> 0x10) +
               ((char)(((uVar9 & 0xffffff) >> 0x10) * 0x506 + iVar23 * 0x100 >> 0x10) * '\x06' +
               (char)(((uVar9 & 0xffff) >> 8) * 0x506 + iVar23 * 0x100 >> 0x10)) * '\x06';
          uVar27 = uVar27 + 1;
        }
        local_1fd8 = (uint *)((int)local_1fd8 + *(int *)(param_2 + 0x24));
        local_1fd0 = local_1fd0 + *(int *)(param_1 + 0x24);
      }
    }
    if ((*(int *)(param_2 + 0x20) != 4) && (*(int *)(param_2 + 0x20) != 7)) {
      FUN_41af797c(piVar1);
      *(undefined4 *)(*(int *)(param_1 + 0x18) + *(int *)(*(int *)(param_1 + 0x18) + 0xc) + 0x360) =
           0;
      local_1f5c = *(void **)(param_2 + 4);
      local_1f58 = *(undefined4 *)(param_2 + 8);
      iVar22 = QImageData::create(&local_1f5c,1,0);
      FUN_41af6678(iVar22,param_2,param_3,1);
      iVar23 = *(int *)(iVar22 + 0x1c);
      iVar10 = *(int *)(param_1 + 0x1c);
      for (iVar25 = 0; iVar25 < *(int *)(param_2 + 8); iVar25 = iVar25 + 1) {
        for (uVar14 = 0; (int)uVar14 < *(int *)(param_2 + 4); uVar14 = uVar14 + 1) {
          if (((uint)*(byte *)(iVar23 + ((int)uVar14 >> 3)) & 0x80 >> (uVar14 & 7)) == 0) {
            *(undefined1 *)(iVar10 + uVar14) = 0xd8;
          }
        }
        iVar23 = iVar23 + *(int *)(iVar22 + 0x24);
        iVar10 = iVar10 + *(int *)(param_1 + 0x24);
      }
      *(byte *)(param_1 + 0x40) = *(byte *)(param_1 + 0x40) | 4;
      FUN_41af7966(iVar22);
    }
  }
  return;
}
