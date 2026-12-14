// 功能：实现 scandir64：处理相关业务逻辑；调用 FUN_000d9ddc、CARRY4、FUN_000e833c、FUN_000dbd74、FUN_000e88fc，使用字符串 "scandir64"，并访问全局量 DAT_0015ea00，根据条件分支处理。
// 名称：scandir64
// 地址：0x8cf58
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

int scandir64(char *__dir,dirent64 ***__namelist,__selector *__selector,__cmp *__cmp)

{
  char cVar1;
  ushort uVar2;
  code *pcVar3;
  undefined1 **ppuVar4;
  char *pcVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  uint uVar11;
  undefined *puVar12;
  int iVar13;
  dirent64 **ppdVar14;
  dirent64 *pdVar15;
  undefined1 *puVar16;
  uint uVar17;
  undefined1 *local_458;
  undefined4 local_454;
  uint local_450;
  char *local_44c;
  dirent64 **local_448;
  undefined **local_444;
  undefined1 **local_440;
  char *local_43c;
  undefined1 *local_438;
  uint local_434;
  uint local_430;
  undefined1 auStack_42c [1024];
  uint local_2c;

  if (DAT_0015ea00 != '\0') {
                    /* WARNING: Could not recover jumptable at 0x0008cf7a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar10 = (*DAT_0015b404)();
    return iVar10;
  }
  if (DAT_0015e9ec == 0) {
    FUN_000d9ddc();
  }
  local_444 = &__DT_PLTGOT;
  local_43c = (char *)__selector;
  if (__dir != (char *)0x0) {
    iVar10 = (*DAT_0015b100)();
    uVar17 = iVar10 + 1;
    if (CARRY4((uint)__dir,uVar17)) {
      local_438 = auStack_42c;
      local_430 = 0;
      local_434 = 0;
      local_2c = 0;
      local_450 = FUN_000e833c();
      local_434 = 0;
      local_44c = (char *)(uint)(byte)local_444[0xe9][0x11];
      if (*(int *)local_444[0x1db] != 0) {
        local_440 = (undefined1 **)FUN_000dbd74();
        if (local_440 == (undefined1 **)0x0) {
          if (local_44c == (char *)0x0) {
            FUN_000e88fc(&local_438,0x100,local_450,&local_458,0,0,0,0);
          }
        }
        else {
          local_448 = (dirent64 **)(uint)*(byte *)((int)local_440 + 0x6d90);
          if (local_448 == (dirent64 **)0x0) {
            local_454 = FUN_000dab68();
            ppuVar4 = local_440;
            uVar8 = FUN_000dab9c(local_440);
            ppdVar14 = local_448;
            *(undefined1 *)((int)ppuVar4 + 0x6d90) = 1;
            local_440 = ppuVar4;
            FUN_000e88fc(&local_438,0x100,local_450,&local_458,local_448,local_454,uVar8,local_44c);
            *(char *)((int)local_440 + 0x6d90) = (char)ppdVar14;
          }
        }
      }
      FUN_000d7844(__dir,uVar17,&local_438);
    }
    if (uVar17 != 0) {
      if (uVar17 < 0x21) {
        iVar13 = (int)*(char *)(((uint)__dir >> 3) + 0x20000000);
        if ((iVar13 == 0) || ((int)((uint)__dir & 7) < iVar13)) {
          iVar13 = (int)*(char *)(((uint)(__dir + iVar10) >> 3) + 0x20000000);
          if ((iVar13 == 0) || ((int)((uint)(__dir + iVar10) & 7) < iVar13)) {
LAB_0008c4f2:
            iVar10 = (int)*(char *)(((uint)(__dir + (uVar17 >> 1)) >> 3) + 0x20000000);
            if ((iVar10 == 0) || ((int)((uint)(__dir + (uVar17 >> 1)) & 7) < iVar10))
            goto LAB_0008c50c;
          }
        }
      }
      else if ((uVar17 < 0x41) &&
              ((iVar13 = (int)*(char *)(((uint)__dir >> 3) + 0x20000000), iVar13 == 0 ||
               ((int)((uint)__dir & 7) < iVar13)))) {
        iVar13 = (int)*(char *)(((uint)(__dir + (uVar17 >> 2)) >> 3) + 0x20000000);
        if ((iVar13 == 0) || ((int)((uint)(__dir + (uVar17 >> 2)) & 7) < iVar13)) {
          iVar13 = (int)*(char *)(((uint)(__dir + iVar10) >> 3) + 0x20000000);
          if ((iVar13 == 0) || ((int)((uint)(__dir + iVar10) & 7) < iVar13)) {
            iVar10 = (int)*(char *)(((uint)(__dir + (uVar17 * 3 >> 2)) >> 3) + 0x20000000);
            if ((iVar10 == 0) || ((int)((uint)(__dir + (uVar17 * 3 >> 2)) & 7) < iVar10))
            goto LAB_0008c4f2;
          }
        }
      }
      iVar10 = __asan_region_is_poisoned(__dir,uVar17);
      if ((iVar10 != 0) && (uVar6 = FUN_000da72c("scandir64"), uVar6 == 0)) {
        local_440 = (undefined1 **)uVar6;
        iVar13 = FUN_000da774();
        if (iVar13 != 0) {
          local_438 = auStack_42c;
          local_434 = (uint)local_440;
          local_430 = (uint)local_440;
          local_2c = (uint)local_440;
          local_448 = (dirent64 **)FUN_000e833c();
          local_434 = (uint)local_440;
          local_44c = (char *)(uint)(byte)local_444[0xe9][0x11];
          if (*(int *)local_444[0x1db] != 0) {
            local_440 = (undefined1 **)FUN_000dbd74();
            if (local_440 == (undefined1 **)0x0) {
              if (local_44c == (char *)0x0) {
                FUN_000e88fc(&local_438,0x100,local_448,&local_458,0,0,0,0);
              }
            }
            else {
              local_450 = (uint)*(byte *)((int)local_440 + 0x6d90);
              if (local_450 == 0) {
                local_454 = FUN_000dab68();
                ppuVar4 = local_440;
                uVar8 = FUN_000dab9c(local_440);
                *(undefined1 *)((int)ppuVar4 + 0x6d90) = 1;
                local_440 = ppuVar4;
                FUN_000e88fc(&local_438,0x100,local_448,&local_458,local_450,local_454,uVar8,
                             local_44c);
                *(char *)((int)local_440 + 0x6d90) = (char)local_450;
              }
            }
          }
          iVar13 = FUN_000da818(&local_438);
          if (iVar13 != 0) goto LAB_0008c50c;
        }
        uVar8 = FUN_000e833c();
        FUN_000d7bcc(uVar8,&local_458,&local_438,iVar10,0,uVar17,0,0);
      }
    }
  }
LAB_0008c50c:
  iVar10 = __tls_get_addr(&PTR_0012e314);
  pcVar3 = DAT_0015b404;
  *(char **)(iVar10 + 0x10) = local_43c;
  *(__cmp **)(iVar10 + 0x14) = __cmp;
  if ((dirent64 **)local_43c != (dirent64 **)0x0) {
    local_43c = &LAB_000413c4_1;
  }
  puVar16 = (undefined1 *)0x0;
  if (__cmp != (__cmp *)0x0) {
    puVar16 = &LAB_000413ec_1;
  }
  uVar6 = (*pcVar3)(__dir,__namelist,local_43c,puVar16);
  iVar10 = __tls_get_addr(&PTR_0012e314);
  uVar17 = 0;
  if (__namelist != (dirent64 ***)0x0) {
    uVar17 = uVar6;
  }
  *(undefined4 *)(iVar10 + 0x10) = 0;
  *(undefined4 *)(iVar10 + 0x14) = 0;
  if ((__namelist == (dirent64 ***)0x0 || uVar6 == 0) || (int)uVar17 < 0) {
    return uVar6;
  }
  if (__namelist < (dirent64 ***)0xfffffffc) {
    iVar10 = (int)*(char *)(((uint)__namelist >> 3) + 0x20000000);
    if (iVar10 == 0) goto LAB_0008c576;
LAB_0008c7dc:
    if ((int)((uint)__namelist & 7) < iVar10) goto LAB_0008c576;
LAB_0008c7e6:
    iVar10 = __asan_region_is_poisoned(__namelist,4);
    if ((iVar10 != 0) && (uVar17 = FUN_000da72c("scandir64"), uVar17 == 0)) {
      iVar13 = FUN_000da774();
      if (iVar13 != 0) {
        local_438 = auStack_42c;
        local_434 = uVar17;
        local_430 = uVar17;
        local_2c = uVar17;
        local_43c = (char *)FUN_000e833c();
        cVar1 = local_444[0xe9][0x11];
        ppdVar14 = (dirent64 **)local_43c;
        local_434 = uVar17;
        if (*(int *)local_444[0x1db] != 0) {
          iVar13 = FUN_000dbd74();
          if (iVar13 == 0) {
            ppdVar14 = (dirent64 **)local_43c;
            if (cVar1 == '\0') {
              FUN_000e88fc(&local_438,0x100,local_43c,&local_458,0,0,0,0);
              ppdVar14 = (dirent64 **)local_43c;
            }
          }
          else {
            ppdVar14 = (dirent64 **)(uint)*(byte *)(iVar13 + 0x6d90);
            if (ppdVar14 == (dirent64 **)0x0) {
              local_448 = (dirent64 **)local_43c;
              local_43c = (char *)ppdVar14;
              local_440 = (undefined1 **)FUN_000dab68();
              uVar8 = FUN_000dab9c(iVar13);
              pcVar5 = local_43c;
              *(undefined1 *)(iVar13 + 0x6d90) = 1;
              FUN_000e88fc(&local_438,0x100,local_448,&local_458,local_43c,local_440,uVar8,cVar1);
              *(char *)(iVar13 + 0x6d90) = (char)pcVar5;
              ppdVar14 = (dirent64 **)local_43c;
            }
          }
        }
        local_43c = (char *)ppdVar14;
        iVar13 = FUN_000da818(&local_438);
        if (iVar13 != 0) goto LAB_0008c59e;
      }
      uVar8 = FUN_000e833c();
      FUN_000d7bcc(uVar8,&local_458,&local_438,iVar10,1,4,0,0);
    }
  }
  else {
    local_438 = auStack_42c;
    local_2c = 0;
    local_434 = 0;
    local_430 = 0;
    uVar8 = FUN_000e833c();
    local_434 = 0;
    cVar1 = local_444[0xe9][0x11];
    if (*(int *)local_444[0x1db] != 0) {
      iVar10 = FUN_000dbd74();
      if (iVar10 == 0) {
        if (cVar1 == '\0') {
          FUN_000e88fc(&local_438,0x100,uVar8,&local_458,0,0,0,0);
        }
      }
      else {
        local_43c = (char *)(uint)*(byte *)(iVar10 + 0x6d90);
        if ((dirent64 **)local_43c == (dirent64 **)0x0) {
          local_440 = (undefined1 **)FUN_000dab68();
          uVar9 = FUN_000dab9c(iVar10);
          pcVar5 = local_43c;
          *(undefined1 *)(iVar10 + 0x6d90) = 1;
          FUN_000e88fc(&local_438,0x100,uVar8,&local_458,local_43c,local_440,uVar9,cVar1);
          *(char *)(iVar10 + 0x6d90) = (char)pcVar5;
        }
      }
    }
    FUN_000d7844(__namelist,4,&local_438);
    iVar10 = (int)*(char *)(((uint)__namelist >> 3) + 0x20000000);
    if (iVar10 != 0) goto LAB_0008c7dc;
LAB_0008c576:
    iVar10 = (int)*(char *)(((int)__namelist + 3U >> 3) + 0x20000000);
    if ((iVar10 != 0) && (iVar10 <= (int)((int)__namelist + 3U & 7))) goto LAB_0008c7e6;
    iVar10 = (int)*(char *)(((int)__namelist + 2U >> 3) + 0x20000000);
    if ((iVar10 != 0) && (iVar10 <= (int)((int)__namelist + 2U & 7))) goto LAB_0008c7e6;
  }
LAB_0008c59e:
  ppdVar14 = *__namelist;
  uVar17 = uVar6 * 4;
  local_43c = (char *)(ppdVar14 + uVar6);
  if (CARRY4((uint)ppdVar14,uVar17)) {
    local_438 = auStack_42c;
    local_430 = 0;
    local_434 = 0;
    local_2c = 0;
    local_448 = (dirent64 **)FUN_000e833c();
    local_434 = 0;
    cVar1 = local_444[0xe9][0x11];
    if (*(int *)local_444[0x1db] != 0) {
      iVar10 = FUN_000dbd74();
      if (iVar10 == 0) {
        if (cVar1 == '\0') {
          FUN_000e88fc(&local_438,0x100,local_448,&local_458,0,0,0,0);
        }
      }
      else {
        local_440 = (undefined1 **)(uint)*(byte *)(iVar10 + 0x6d90);
        if (local_440 == (undefined1 **)0x0) {
          local_44c = (char *)FUN_000dab68();
          uVar8 = FUN_000dab9c(iVar10);
          ppuVar4 = local_440;
          *(undefined1 *)(iVar10 + 0x6d90) = 1;
          FUN_000e88fc(&local_438,0x100,local_448,&local_458,local_440,local_44c,uVar8,cVar1);
          *(char *)(iVar10 + 0x6d90) = (char)ppuVar4;
        }
      }
    }
    FUN_000d7844(ppdVar14,uVar17,&local_438);
  }
  if (uVar17 == 0) goto LAB_0008c5f4;
  if (uVar17 < 0x21) {
    iVar10 = (int)*(char *)(((uint)ppdVar14 >> 3) + 0x20000000);
    if ((iVar10 == 0) || ((int)((uint)ppdVar14 & 7) < iVar10)) {
      iVar10 = (int)*(char *)(((uint)((int)local_43c + -1) >> 3) + 0x20000000);
      if ((iVar10 == 0) || ((int)((uint)((int)local_43c + -1) & 7) < iVar10)) {
LAB_0008c5da:
        uVar11 = (int)ppdVar14 + (uVar6 & 0x3fffffff) * 2;
        iVar10 = (int)*(char *)((uVar11 >> 3) + 0x20000000);
        if ((iVar10 == 0) || ((int)(uVar11 & 7) < iVar10)) goto LAB_0008c5f4;
      }
    }
  }
  else if ((uVar17 < 0x41) &&
          ((iVar10 = (int)*(char *)(((uint)ppdVar14 >> 3) + 0x20000000), iVar10 == 0 ||
           ((int)((uint)ppdVar14 & 7) < iVar10)))) {
    uVar11 = (int)ppdVar14 + (uVar6 & 0x3fffffff);
    iVar10 = (int)*(char *)((uVar11 >> 3) + 0x20000000);
    if ((iVar10 == 0) || ((int)(uVar11 & 7) < iVar10)) {
      iVar10 = (int)*(char *)(((uint)((int)local_43c + -1) >> 3) + 0x20000000);
      if ((iVar10 == 0) || ((int)((uint)((int)local_43c + -1) & 7) < iVar10)) {
        uVar11 = (int)ppdVar14 + (uVar6 * 0xc >> 2);
        iVar10 = (int)*(char *)((uVar11 >> 3) + 0x20000000);
        if ((iVar10 == 0) || ((int)(uVar11 & 7) < iVar10)) goto LAB_0008c5da;
      }
    }
  }
  iVar10 = __asan_region_is_poisoned(ppdVar14,uVar17);
  if ((iVar10 != 0) && (uVar11 = FUN_000da72c("scandir64"), uVar11 == 0)) {
    iVar13 = FUN_000da774();
    if (iVar13 != 0) {
      local_438 = auStack_42c;
      local_434 = uVar11;
      local_430 = uVar11;
      local_2c = uVar11;
      local_43c = (char *)FUN_000e833c();
      cVar1 = local_444[0xe9][0x11];
      ppdVar14 = (dirent64 **)local_43c;
      local_434 = uVar11;
      if (*(int *)local_444[0x1db] != 0) {
        iVar13 = FUN_000dbd74();
        if (iVar13 == 0) {
          ppdVar14 = (dirent64 **)local_43c;
          if (cVar1 == '\0') {
            FUN_000e88fc(&local_438,0x100,local_43c,&local_458,0,0,0,0);
            ppdVar14 = (dirent64 **)local_43c;
          }
        }
        else {
          ppdVar14 = (dirent64 **)(uint)*(byte *)(iVar13 + 0x6d90);
          if (ppdVar14 == (dirent64 **)0x0) {
            local_448 = (dirent64 **)local_43c;
            local_43c = (char *)ppdVar14;
            local_440 = (undefined1 **)FUN_000dab68();
            uVar8 = FUN_000dab9c(iVar13);
            pcVar5 = local_43c;
            *(undefined1 *)(iVar13 + 0x6d90) = 1;
            FUN_000e88fc(&local_438,0x100,local_448,&local_458,local_43c,local_440,uVar8,cVar1);
            *(char *)(iVar13 + 0x6d90) = (char)pcVar5;
            ppdVar14 = (dirent64 **)local_43c;
          }
        }
      }
      local_43c = (char *)ppdVar14;
      iVar13 = FUN_000da818(&local_438);
      if (iVar13 != 0) goto LAB_0008c5f4;
    }
    uVar8 = FUN_000e833c();
    FUN_000d7bcc(uVar8,&local_458,&local_438,iVar10,1,uVar17,0,0);
  }
LAB_0008c5f4:
  iVar10 = 0;
  local_44c = "scandir64";
  local_440 = &local_438;
  local_458 = auStack_42c;
  do {
    ppuVar4 = local_440;
    pdVar15 = (*__namelist)[iVar10];
    uVar2 = pdVar15->d_reclen;
    uVar17 = (uint)uVar2;
    local_43c = pdVar15->d_name + (uVar17 - 0x13);
    if (CARRY4((uint)pdVar15,uVar17)) {
      local_440[1] = (undefined1 *)0x0;
      local_440[2] = (undefined1 *)0x0;
      *local_440 = local_458;
      local_440[0x103] = (undefined1 *)0x0;
      local_450 = FUN_000e833c();
      puVar12 = local_444[0xe9];
      ppuVar4[1] = (undefined1 *)0x0;
      cVar1 = puVar12[0x11];
      if (*(int *)local_444[0x1db] != 0) {
        iVar13 = FUN_000dbd74();
        if (iVar13 == 0) {
          if (cVar1 == '\0') {
            FUN_000e88fc(local_440,0x100,local_450,&local_458,0,0,0,0);
          }
        }
        else {
          local_448 = (dirent64 **)(uint)*(byte *)(iVar13 + 0x6d90);
          if (local_448 == (dirent64 **)0x0) {
            local_454 = FUN_000dab68();
            uVar8 = FUN_000dab9c(iVar13);
            ppdVar14 = local_448;
            *(undefined1 *)(iVar13 + 0x6d90) = 1;
            FUN_000e88fc(local_440,0x100,local_450,&local_458,local_448,local_454,uVar8,cVar1);
            *(char *)(iVar13 + 0x6d90) = (char)ppdVar14;
          }
        }
      }
      FUN_000d7844(pdVar15,uVar17,local_440);
    }
    if (uVar17 != 0) {
      if (uVar17 < 0x21) {
        iVar13 = (int)*(char *)(((uint)pdVar15 >> 3) + 0x20000000);
        if ((iVar13 == 0) || ((int)((uint)pdVar15 & 7) < iVar13)) {
          iVar13 = (int)*(char *)(((uint)(local_43c + -1) >> 3) + 0x20000000);
          if ((iVar13 == 0) || ((int)((uint)(local_43c + -1) & 7) < iVar13)) {
LAB_0008c642:
            iVar13 = (int)*(char *)(((uint)(pdVar15->d_name + ((uVar2 >> 1) - 0x13)) >> 3) +
                                   0x20000000);
            if ((iVar13 == 0) ||
               ((int)((uint)(pdVar15->d_name + ((uVar2 >> 1) - 0x13)) & 7) < iVar13))
            goto LAB_0008c654;
          }
        }
      }
      else if ((uVar17 < 0x41) &&
              ((iVar13 = (int)*(char *)(((uint)pdVar15 >> 3) + 0x20000000), iVar13 == 0 ||
               ((int)((uint)pdVar15 & 7) < iVar13)))) {
        iVar13 = (int)*(char *)(((uint)(pdVar15->d_name + ((uVar2 >> 2) - 0x13)) >> 3) + 0x20000000)
        ;
        if ((iVar13 == 0) || ((int)((uint)(pdVar15->d_name + ((uVar2 >> 2) - 0x13)) & 7) < iVar13))
        {
          iVar13 = (int)*(char *)(((uint)(local_43c + -1) >> 3) + 0x20000000);
          if ((iVar13 == 0) || ((int)((uint)(local_43c + -1) & 7) < iVar13)) {
            iVar13 = (int)*(char *)(((uint)(pdVar15->d_name + ((uVar17 * 3 >> 2) - 0x13)) >> 3) +
                                   0x20000000);
            if ((iVar13 == 0) ||
               ((int)((uint)(pdVar15->d_name + ((uVar17 * 3 >> 2) - 0x13)) & 7) < iVar13))
            goto LAB_0008c642;
          }
        }
      }
      iVar13 = __asan_region_is_poisoned(pdVar15,uVar17);
      if ((iVar13 != 0) && (iVar7 = FUN_000da72c(local_44c), iVar7 == 0)) {
        iVar7 = FUN_000da774();
        if (iVar7 != 0) {
          local_440[2] = (undefined1 *)0x0;
          *local_440 = local_458;
          local_440[1] = (undefined1 *)0x0;
          local_440[0x103] = (undefined1 *)0x0;
          local_43c = (char *)FUN_000e833c();
          puVar12 = local_444[0xe9];
          local_440[1] = (undefined1 *)0x0;
          cVar1 = puVar12[0x11];
          if (*(int *)local_444[0x1db] != 0) {
            iVar7 = FUN_000dbd74();
            if (iVar7 == 0) {
              if (cVar1 == '\0') {
                FUN_000e88fc(local_440,0x100,local_43c,&local_458,0,0,0,0);
              }
            }
            else {
              local_448 = (dirent64 **)(uint)*(byte *)(iVar7 + 0x6d90);
              if (local_448 == (dirent64 **)0x0) {
                local_450 = FUN_000dab68();
                uVar8 = FUN_000dab9c(iVar7);
                ppdVar14 = local_448;
                *(undefined1 *)(iVar7 + 0x6d90) = 1;
                FUN_000e88fc(local_440,0x100,local_43c,&local_458,local_448,local_450,uVar8,cVar1);
                *(char *)(iVar7 + 0x6d90) = (char)ppdVar14;
              }
            }
          }
          iVar7 = FUN_000da818(local_440);
          if (iVar7 != 0) goto LAB_0008c654;
        }
        uVar8 = FUN_000e833c();
        FUN_000d7bcc(uVar8,&local_458,local_440,iVar13,1,uVar17,0,0);
      }
    }
LAB_0008c654:
    iVar10 = iVar10 + 1;
    if ((int)uVar6 <= iVar10) {
      return uVar6;
    }
  } while( true );
}
