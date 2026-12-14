// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 memset、FUN_000495b4、FUN_00023ba0、__isoc99_sscanf、FUN_00020dc4，使用字符串 "Authorization"，并访问全局量 DAT_00061b48，根据条件分支处理。
// 名称：FUN_00032990
// 地址：0x32990
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

int FUN_00032990(int param_1)

{
  bool bVar1;
  undefined1 uVar2;
  int iVar3;
  char *pcVar4;
  undefined4 uVar5;
  size_t sVar6;
  size_t sVar7;
  int *piVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  char *__s;
  int iVar11;
  char *pcVar12;
  char cVar13;
  int *piVar14;
  char *pcVar15;
  int *piVar16;
  char *pcVar17;
  undefined4 *puVar18;
  undefined1 *puVar19;
  undefined4 uVar20;
  uint uVar21;
  char *local_4b8;
  undefined1 *local_4b4;
  time_t local_48c;
  int local_488;
  undefined4 local_484;
  undefined1 auStack_480 [16];
  undefined1 auStack_470 [16];
  undefined4 local_460;
  undefined4 uStack_45c;
  undefined1 local_450;
  undefined1 auStack_44c [32];
  undefined4 local_42c;
  undefined4 local_428;
  undefined4 uStack_424;
  undefined4 uStack_420;
  undefined4 local_41c;
  undefined4 uStack_418;
  undefined4 uStack_414;
  undefined4 uStack_410;
  undefined4 local_40c;
  undefined4 local_408;
  undefined4 uStack_404;
  undefined4 uStack_400;
  undefined4 local_3fc;
  undefined4 uStack_3f8;
  undefined4 uStack_3f4;
  undefined4 uStack_3f0;
  tm tStack_3ec;
  uint local_3c0 [3];
  undefined4 uStack_3b4;
  undefined4 uStack_3b0;
  undefined4 local_3ac;
  uint uStack_3a8;
  undefined4 local_3a4;
  uint uStack_3a0;
  undefined4 local_39c;
  uint uStack_398;
  undefined4 local_394;
  uint uStack_390;
  undefined4 local_38c;
  uint uStack_388;
  undefined1 uStack_384;
  uint uStack_383;
  uint local_37c [3];
  undefined4 uStack_370;
  undefined4 uStack_36c;
  undefined4 local_368;
  uint uStack_364;
  undefined4 local_360;
  uint uStack_35c;
  undefined4 local_358;
  uint uStack_354;
  undefined4 local_350;
  uint uStack_34c;
  undefined4 local_348;
  uint uStack_344;
  undefined1 uStack_340;
  uint uStack_33f;
  uint local_338 [4];
  undefined4 uStack_328;
  undefined4 local_324;
  uint uStack_320;
  undefined4 local_31c;
  uint uStack_318;
  undefined4 local_314;
  uint uStack_310;
  undefined4 local_30c;
  uint uStack_308;
  undefined4 local_304;
  uint uStack_300;
  undefined1 uStack_2fc;
  uint uStack_2fb;
  uint local_2f4 [4];
  undefined4 uStack_2e4;
  undefined4 local_2e0;
  uint uStack_2dc;
  undefined4 local_2d8;
  uint uStack_2d4;
  undefined4 local_2d0;
  uint uStack_2cc;
  undefined4 local_2c8;
  uint uStack_2c4;
  undefined4 local_2c0;
  uint uStack_2bc;
  undefined1 uStack_2b8;
  uint uStack_2b7;
  char local_2b0 [68];
  char acStack_26c [72];
  undefined1 auStack_224 [92];
  undefined4 local_1c8;
  undefined1 auStack_1c4 [148];
  undefined4 local_130;
  undefined4 uStack_12c;
  undefined1 local_128;

  local_3c0[2] = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_3b4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_3b0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  iVar11 = *(int *)(param_1 + 0xc);
  local_338[0] = 0;
  local_3c0[1] = 0;
  local_2f4[0] = 0;
  local_37c[1] = 0;
  local_3c0[0] = 0;
  local_338[1] = 0;
  local_37c[0] = 0;
  local_3ac = 0;
  local_3a4 = 0;
  local_39c = 0;
  local_394 = 0;
  local_38c = 0;
  local_368 = 0;
  local_360 = 0;
  local_358 = 0;
  local_350 = 0;
  local_348 = 0;
  local_324 = 0;
  local_31c = 0;
  local_314 = 0;
  local_30c = 0;
  local_304 = 0;
  local_2f4[1] = 0;
  local_2c0 = 0;
  local_484 = 0;
  uStack_2bc = local_3c0[2] & 0xff;
  uStack_2b8 = 0;
  uStack_388 = local_3c0[2] & 0xff;
  uStack_384 = 0;
  uStack_344 = local_3c0[2] & 0xff;
  uStack_340 = 0;
  local_2e0 = 0;
  local_2d8 = 0;
  local_2d0 = 0;
  local_2c8 = 0;
  uStack_300 = local_3c0[2] & 0xff;
  uStack_2fc = 0;
  pcVar15 = *(char **)(iVar11 + 0x4c);
  local_1c8 = 0;
  uStack_3a8 = local_3c0[2];
  uStack_3a0 = local_3c0[2];
  uStack_398 = local_3c0[2];
  uStack_390 = local_3c0[2];
  uStack_383 = local_3c0[2];
  local_37c[2] = local_3c0[2];
  uStack_370 = uStack_3b4;
  uStack_36c = uStack_3b0;
  uStack_364 = local_3c0[2];
  uStack_35c = local_3c0[2];
  uStack_354 = local_3c0[2];
  uStack_34c = local_3c0[2];
  uStack_33f = local_3c0[2];
  local_338[2] = local_3c0[2];
  local_338[3] = uStack_3b4;
  uStack_328 = uStack_3b0;
  uStack_320 = local_3c0[2];
  uStack_318 = local_3c0[2];
  uStack_310 = local_3c0[2];
  uStack_308 = local_3c0[2];
  uStack_2fb = local_3c0[2];
  local_2f4[2] = local_3c0[2];
  local_2f4[3] = uStack_3b4;
  uStack_2e4 = uStack_3b0;
  uStack_2dc = local_3c0[2];
  uStack_2d4 = local_3c0[2];
  uStack_2cc = local_3c0[2];
  uStack_2c4 = local_3c0[2];
  uStack_2b7 = local_3c0[2];
  memset(auStack_1c4,0,0x93);
  local_4b4 = *(undefined1 **)(param_1 + 0xb84);
  if (local_4b4 == (undefined1 *)0x0) {
    local_4b4 = &DAT_00061b48;
  }
  uStack_424 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_420 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_410 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_428 = 0;
  local_408 = 0;
  local_41c = 0;
  local_3fc = 0;
  local_42c = 0;
  local_40c = 0;
  uStack_418 = uStack_424;
  uStack_414 = uStack_420;
  uStack_404 = uStack_424;
  uStack_400 = uStack_420;
  uStack_3f8 = uStack_424;
  uStack_3f4 = uStack_420;
  uStack_3f0 = uStack_410;
  iVar3 = FUN_000495b4(param_1,"Authorization",0xd);
  if (iVar3 != 0) {
    return 0;
  }
  FUN_00023ba0(auStack_480,0x19000);
  FUN_00023ba0(auStack_470,0x19000);
  pcVar4 = *(char **)(param_1 + 0x5dc);
  if (pcVar4 == (char *)0x0) {
    pcVar4 = "aws:amz";
  }
  __isoc99_sscanf(pcVar4,"%64[^:]:%64[^:]:%64[^:]:%64s",local_3c0,local_37c,local_338,local_2f4);
  local_4b8 = (char *)0x0;
  if ((local_3c0[0] & 0xff) == 0) {
    FUN_00020dc4(param_1,"first provider can\'t be empty");
    iVar11 = 0x2b;
    pcVar15 = (char *)0x0;
    pcVar4 = (char *)0x0;
    pcVar17 = (char *)0x0;
    pcVar12 = (char *)0x0;
    __s = (char *)0x0;
    goto LAB_00032c68;
  }
  if ((char)local_37c[0] == '\0') {
    strcpy((char *)local_37c,(char *)local_3c0);
  }
  cVar13 = (char)local_2f4[0];
  if ((local_2f4[0] & 0xff) == 0) {
    pcVar4 = strchr(pcVar15,0x2e);
    if (pcVar4 == (char *)0x0) {
      pcVar4 = "service missing in parameters and hostname";
LAB_00032e8c:
      pcVar15 = (char *)0x0;
      FUN_00020dc4(param_1,pcVar4);
      iVar11 = 3;
      pcVar4 = pcVar15;
      pcVar17 = pcVar15;
      pcVar12 = pcVar15;
      __s = pcVar15;
      local_4b8 = pcVar15;
      goto LAB_00032c68;
    }
    uVar21 = (int)pcVar4 - (int)pcVar15;
    if (0x40 < uVar21) {
      pcVar4 = "service too long in hostname";
LAB_00032e4a:
      pcVar15 = (char *)0x0;
      FUN_00020dc4(param_1,pcVar4);
      iVar11 = 3;
      pcVar4 = pcVar15;
      pcVar17 = pcVar15;
      pcVar12 = pcVar15;
      __s = pcVar15;
      goto LAB_00032c68;
    }
    strncpy((char *)local_2f4,pcVar15,uVar21);
    *(char *)((int)local_2f4 + uVar21) = cVar13;
    cVar13 = (char)local_338[0];
    if ((local_338[0] & 0xff) == 0) {
      pcVar4 = pcVar4 + 1;
      pcVar17 = strchr(pcVar4,0x2e);
      if (pcVar17 == (char *)0x0) {
        pcVar4 = "region missing in parameters and hostname";
        goto LAB_00032e8c;
      }
      uVar21 = (int)pcVar17 - (int)pcVar4;
      if (0x40 < uVar21) {
        pcVar4 = "region too long in hostname";
        goto LAB_00032e4a;
      }
      strncpy((char *)local_338,pcVar4,uVar21);
      *(char *)((int)local_338 + uVar21) = cVar13;
    }
  }
  FUN_0002eac8(param_1,iVar11,&local_484,&local_488);
  iVar11 = curl_strequal(local_3c0,&DAT_0005c65c);
  if (iVar11 == 0) {
    uVar5 = curl_msnprintf(&local_130,0x52,"x-%s-content-sha256",local_37c);
    pcVar4 = (char *)FUN_000495b4(param_1,&local_130,uVar5);
    if ((pcVar4 != (char *)0x0) && (pcVar4 = strchr(pcVar4,0x3a), pcVar4 != (char *)0x0))
    goto LAB_00032bb2;
LAB_00032c40:
    iVar11 = FUN_00032940(*(undefined4 *)(param_1 + 0x140),param_1 + 0x148,auStack_44c,local_2b0);
    if (iVar11 == 0) goto LAB_00032e34;
  }
  else {
    iVar11 = curl_strequal(local_2f4,&DAT_0005c660);
    uVar5 = curl_msnprintf(&local_130,0x52,"x-%s-content-sha256",local_37c);
    pcVar4 = (char *)FUN_000495b4(param_1,&local_130,uVar5);
    if ((pcVar4 == (char *)0x0) || (pcVar4 = strchr(pcVar4,0x3a), pcVar4 == (char *)0x0)) {
      if (iVar11 == 0) goto LAB_00032c40;
      if (((local_488 == 5 || local_488 == 0) ||
          (*(int *)(param_1 + 0x1dc) == 0 && *(int *)(param_1 + 0x1d8) == 0)) ||
         ((local_488 == 1 && (*(int *)(param_1 + 0x140) != 0)))) {
        iVar11 = FUN_00032940(*(undefined4 *)(param_1 + 0x140),param_1 + 0x148,auStack_44c,local_2b0
                             );
        if (iVar11 != 0) goto LAB_00032c5e;
      }
      else {
        builtin_strncpy(local_2b0,"UNSIGNED-PAYLOAD",0x11);
      }
      curl_msnprintf(&local_1c8,0x95,"x-%s-content-sha256: %s",local_37c,local_2b0);
LAB_00032e34:
      pcVar17 = local_2b0;
      sVar6 = strlen(pcVar17);
    }
    else {
LAB_00032bb2:
      pcVar17 = pcVar4 + 1;
      cVar13 = pcVar4[1];
      while ((cVar13 != '\0' && (cVar13 == '\t' || cVar13 == ' '))) {
        pcVar17 = pcVar17 + 1;
        cVar13 = *pcVar17;
      }
      sVar6 = strlen(pcVar17);
      pcVar4 = pcVar17 + sVar6;
      while ((sVar6 != 0 && (pcVar4 = pcVar4 + -1, *pcVar4 == '\t' || *pcVar4 == ' '))) {
        sVar6 = sVar6 - 1;
      }
    }
    time(&local_48c);
    iVar11 = FUN_0003cad0(local_48c,&tStack_3ec);
    if (iVar11 == 0) {
      sVar7 = strftime((char *)&local_460,0x11,"%Y%m%dT%H%M%SZ",&tStack_3ec);
      if (sVar7 == 0) {
        iVar11 = 0x1b;
        pcVar15 = (char *)0x0;
        pcVar4 = (char *)0x0;
        pcVar17 = (char *)0x0;
        pcVar12 = (char *)0x0;
        __s = (char *)0x0;
        goto LAB_00032c68;
      }
      sVar7 = strlen((char *)local_37c);
      FUN_0004659c(local_37c,local_37c,sVar7);
      uVar2 = FUN_00046470(local_37c[0] & 0xff);
      local_37c[0] = CONCAT31(local_37c[0]._1_3_,uVar2);
      curl_msnprintf(acStack_26c,0x48,"X-%s-Date",local_37c);
      FUN_0004659c(local_37c,local_37c,1);
      pcVar4 = (char *)&local_460;
      curl_msnprintf(auStack_224,0x5a,"x-%s-date:%s",local_37c,&local_460);
      iVar11 = FUN_000495b4(param_1,&DAT_00058214,4);
      if (iVar11 == 0) {
        pcVar12 = *(char **)(param_1 + 0xb74);
        if (pcVar12 == (char *)0x0) {
          sVar7 = strlen(pcVar15);
          if (0xff < sVar7) goto LAB_00033338;
          curl_msnprintf(&local_130,0x105,"host:%s",pcVar15,pcVar4);
        }
        else {
          sVar7 = strlen(pcVar12);
          if (0x105 < sVar7) {
LAB_00033338:
            iVar11 = 3;
            pcVar15 = (char *)0x0;
            curl_slist_free_all();
            local_4b8 = (char *)0x0;
            pcVar4 = (char *)0x0;
            pcVar17 = (char *)0x0;
            pcVar12 = (char *)0x0;
            __s = (char *)0x0;
            goto LAB_00032c68;
          }
          memcpy(&local_130,pcVar12,sVar7 + 1);
          sVar7 = strcspn((char *)&local_130,"\n\r");
          *(char *)((int)&local_130 + sVar7) = '\0';
        }
        piVar14 = (int *)curl_slist_append(0,&local_130);
        if (piVar14 == (int *)0x0) goto LAB_000332f4;
        piVar8 = piVar14;
        if ((char)local_1c8 != '\0') goto LAB_000332e4;
LAB_000332d2:
        puVar18 = *(undefined4 **)(param_1 + 0x200);
        if (puVar18 != (undefined4 *)0x0) goto LAB_00032d80;
LAB_00032eb2:
        piVar14 = piVar8;
        do {
          pcVar15 = (char *)*piVar14;
          sVar7 = strcspn(pcVar15,":");
          FUN_0004659c(pcVar15,pcVar15,sVar7);
          iVar11 = *piVar14 + sVar7;
          if (*(char *)(*piVar14 + sVar7) != '\0') {
            cVar13 = *(char *)(iVar11 + 1);
            pcVar4 = (char *)(iVar11 + 1);
            pcVar15 = pcVar4;
            if (cVar13 != '\0') {
LAB_00032efc:
              if (cVar13 == '\t' || cVar13 == ' ') goto LAB_00032ef6;
              cVar13 = *pcVar15;
              while (cVar13 != '\0') {
                iVar11 = 0;
                while (cVar13 == '\t' || cVar13 == ' ') {
                  pcVar15 = pcVar15 + 1;
                  cVar13 = *pcVar15;
                  iVar11 = iVar11 + 1;
                  if (cVar13 == '\0') goto LAB_00032f2c;
                }
                if (iVar11 == 0) {
                  *pcVar4 = cVar13;
                  pcVar15 = pcVar15 + 1;
                  cVar13 = *pcVar15;
                }
                else {
                  *pcVar4 = ' ';
                  cVar13 = *pcVar15;
                }
                pcVar4 = pcVar4 + 1;
              }
            }
LAB_00032f2c:
            *pcVar4 = '\0';
          }
          piVar14 = (int *)piVar14[1];
        } while (piVar14 != (int *)0x0);
      }
      else {
        piVar14 = (int *)0x0;
        if ((local_1c8 & 0xff) != 0) {
LAB_000332e4:
          piVar8 = (int *)curl_slist_append(piVar14,&local_1c8);
          if (piVar8 != (int *)0x0) goto LAB_000332d2;
LAB_000332f4:
          pcVar15 = (char *)0x0;
          curl_slist_free_all(piVar14);
          iVar11 = 0x1b;
          pcVar4 = pcVar15;
          pcVar17 = pcVar15;
          pcVar12 = pcVar15;
          __s = pcVar15;
          local_4b8 = pcVar15;
          goto LAB_00032c68;
        }
        puVar18 = *(undefined4 **)(param_1 + 0x200);
        piVar8 = (int *)0x0;
        if (puVar18 != (undefined4 *)0x0) {
LAB_00032d80:
          piVar14 = piVar8;
          do {
            piVar8 = (int *)curl_slist_append(piVar14,*puVar18);
            pcVar15 = (char *)0x0;
            if (piVar8 == (int *)0x0) goto LAB_00032da0;
            puVar18 = (undefined4 *)puVar18[1];
            piVar14 = piVar8;
          } while (puVar18 != (undefined4 *)0x0);
          goto LAB_00032eb2;
        }
        piVar8 = (int *)0x0;
      }
      sVar7 = strlen(acStack_26c);
      iVar11 = FUN_000495b4(param_1,acStack_26c,sVar7);
      if ((iVar11 == 0) && (iVar11 = FUN_000495b4(param_1,&DAT_0005c6dc,4), iVar11 == 0)) {
        piVar14 = (int *)curl_slist_append(piVar8,auStack_224);
        pcVar15 = (char *)0x0;
        if (piVar14 == (int *)0x0) goto LAB_000333c6;
        pcVar15 = (char *)curl_maprintf("%s: %s",acStack_26c,&local_460);
      }
      else {
        pcVar15 = (char *)(*DAT_0007587c)();
        if (pcVar15 == (char *)0x0) {
LAB_000333c6:
          curl_slist_free_all(piVar8);
          iVar11 = 0x1b;
          pcVar4 = pcVar15;
          pcVar17 = pcVar15;
          pcVar12 = pcVar15;
          __s = pcVar15;
          local_4b8 = pcVar15;
          goto LAB_00032c68;
        }
        pcVar4 = strchr(pcVar15,0x3a);
        if (pcVar4 == (char *)0x0) {
          curl_slist_free_all(piVar8);
          iVar11 = 0x1b;
          pcVar4 = (char *)0x0;
          pcVar17 = (char *)0x0;
          pcVar12 = (char *)0x0;
          __s = (char *)0x0;
          local_4b8 = (char *)0x0;
          goto LAB_00032c68;
        }
        pcVar12 = pcVar4 + 1;
        if (pcVar4[1] == ' ' || pcVar4[1] == '\t') {
          do {
            pcVar12 = pcVar12 + 1;
          } while (*pcVar12 == '\t' || *pcVar12 == ' ');
        }
        strncpy((char *)&local_460,pcVar12,0x10);
        local_450 = 0;
        piVar14 = piVar8;
      }
      do {
        bVar1 = false;
        piVar8 = piVar14;
        while ((piVar16 = piVar8, piVar16 != (int *)0x0 &&
               (piVar8 = (int *)piVar16[1], piVar8 != (int *)0x0))) {
          pcVar12 = (char *)*piVar16;
          pcVar4 = (char *)*piVar8;
          iVar11 = strcmp(pcVar12,pcVar4);
          if (0 < iVar11) {
            *piVar16 = (int)pcVar4;
            *piVar8 = (int)pcVar12;
            bVar1 = true;
          }
        }
      } while (bVar1);
      if (piVar14 != (int *)0x0) {
        piVar8 = piVar14;
        do {
          iVar11 = FUN_00023c20(auStack_480,*piVar8);
          if ((iVar11 != 0) || (iVar11 = FUN_00023c20(auStack_480,"\n"), iVar11 != 0))
          goto LAB_00032da0;
          pcVar4 = strchr((char *)*piVar8,0x3a);
          if (pcVar4 != (char *)0x0) {
            *pcVar4 = '\0';
          }
          if (((piVar14 != piVar8) &&
              (iVar11 = FUN_00023c20(auStack_470,&DAT_0005c6ec), iVar11 != 0)) ||
             (iVar11 = FUN_00023c20(auStack_470,*piVar8), iVar11 != 0)) goto LAB_00032da0;
          piVar8 = (int *)piVar8[1];
        } while (piVar8 != (int *)0x0);
      }
      curl_slist_free_all(piVar14);
      if ((char)local_1c8 != '\0') {
        sVar7 = strlen((char *)&local_1c8);
        pcVar4 = (char *)((int)&local_1c8 + sVar7);
        pcVar4[0] = '\r';
        pcVar4[1] = '\n';
        auStack_1c4[sVar7 - 2] = '\0';
      }
      uVar5 = local_484;
      local_130 = local_460;
      uStack_12c = uStack_45c;
      puVar19 = *(undefined1 **)(param_1 + 0xaf0);
      uVar20 = *(undefined4 *)(param_1 + 0xaec);
      local_128 = 0;
      if (puVar19 == (undefined1 *)0x0) {
        puVar19 = &DAT_00061b48;
      }
      uVar9 = FUN_00023c6c(auStack_480);
      uVar10 = FUN_00023c6c(auStack_470);
      pcVar12 = (char *)curl_maprintf("%s\n%s\n%s\n%s\n%s\n%.*s",uVar5,uVar20,puVar19,uVar9,uVar10,
                                      sVar6,pcVar17);
      if (pcVar12 == (char *)0x0) {
        iVar11 = 0x1b;
        pcVar4 = (char *)0x0;
        pcVar17 = (char *)0x0;
        __s = (char *)0x0;
        local_4b8 = (char *)0x0;
      }
      else {
        sVar7 = strlen((char *)local_3c0);
        FUN_0004659c(local_3c0,local_3c0,sVar7);
        __s = (char *)curl_maprintf("%s4_request",local_3c0);
        if (__s == (char *)0x0) {
          iVar11 = 0x1b;
          pcVar4 = (char *)0x0;
          pcVar17 = (char *)0x0;
          local_4b8 = (char *)0x0;
        }
        else {
          pcVar4 = (char *)curl_maprintf("%s/%s/%s/%s",&local_130,local_338,local_2f4,__s,uVar10,
                                         sVar6,pcVar17);
          if (pcVar4 == (char *)0x0) {
            iVar11 = 0x1b;
            pcVar17 = (char *)0x0;
            local_4b8 = (char *)0x0;
          }
          else {
            sVar6 = strlen(pcVar12);
            iVar11 = FUN_00042b64(auStack_44c,pcVar12,sVar6);
            if (iVar11 == 0) {
              FUN_00032918(local_2b0,auStack_44c);
              sVar6 = strlen((char *)local_3c0);
              FUN_0004656c(local_3c0,local_3c0,sVar6);
              pcVar17 = local_2b0;
              local_4b8 = (char *)curl_maprintf("%s4-HMAC-SHA256\n%s\n%s\n%s",local_3c0,&local_460,
                                                pcVar4,local_2b0);
              if (local_4b8 != (char *)0x0) {
                puVar19 = *(undefined1 **)(param_1 + 0xb88);
                if (puVar19 == (undefined1 *)0x0) {
                  puVar19 = &DAT_00061b48;
                }
                iVar11 = 0x1b;
                pcVar17 = (char *)curl_maprintf("%s4%s",local_3c0,puVar19,param_1,pcVar17);
                if (pcVar17 != (char *)0x0) {
                  sVar6 = strlen(pcVar17);
                  sVar7 = strlen((char *)&local_130);
                  iVar11 = FUN_0002bc28(&PTR_FUN_00042b20_1_000749c0,pcVar17,sVar6,&local_130,sVar7,
                                        &local_42c);
                  if (iVar11 == 0) {
                    sVar6 = strlen((char *)local_338);
                    iVar11 = FUN_0002bc28(&PTR_FUN_00042b20_1_000749c0,&local_42c,0x20,local_338,
                                          sVar6,&local_40c);
                    if (iVar11 == 0) {
                      sVar6 = strlen((char *)local_2f4);
                      iVar11 = FUN_0002bc28(&PTR_FUN_00042b20_1_000749c0,&local_40c,0x20,local_2f4,
                                            sVar6,&local_42c);
                      if (iVar11 == 0) {
                        sVar6 = strlen(__s);
                        iVar11 = FUN_0002bc28(&PTR_FUN_00042b20_1_000749c0,&local_42c,0x20,__s,sVar6
                                              ,&local_40c);
                        if (iVar11 == 0) {
                          sVar6 = strlen(local_4b8);
                          iVar11 = FUN_0002bc28(&PTR_FUN_00042b20_1_000749c0,&local_40c,0x20,
                                                local_4b8,sVar6,&local_42c);
                          if (iVar11 == 0) {
                            FUN_00032918(local_2b0,&local_42c);
                            uVar5 = FUN_00023c6c(auStack_470);
                            iVar3 = curl_maprintf("Authorization: %s4-HMAC-SHA256 Credential=%s/%s, SignedHeaders=%s, Signature=%s\r\n%s\r\n%s"
                                                  ,local_3c0,local_4b4,pcVar4,uVar5,local_2b0,
                                                  pcVar15,&local_1c8);
                            if (iVar3 != 0) {
                              (*DAT_00075874)(*(undefined4 *)(param_1 + 0xb68));
                              *(int *)(param_1 + 0xb68) = iVar3;
                              *(byte *)(param_1 + 0x8a0) = *(byte *)(param_1 + 0x8a0) | 1;
                            }
                          }
                        }
                      }
                    }
                  }
                }
                goto LAB_00032c68;
              }
            }
            iVar11 = 0x1b;
            pcVar17 = (char *)0x0;
          }
        }
      }
      goto LAB_00032c68;
    }
  }
LAB_00032c5e:
  pcVar15 = (char *)0x0;
  pcVar4 = (char *)0x0;
  pcVar17 = (char *)0x0;
  pcVar12 = (char *)0x0;
  __s = (char *)0x0;
LAB_00032c68:
  FUN_00023bac(auStack_480);
  FUN_00023bac(auStack_470);
  (*DAT_00075874)(pcVar12);
  (*DAT_00075874)(__s);
  (*DAT_00075874)(pcVar4);
  (*DAT_00075874)(local_4b8);
  (*DAT_00075874)(pcVar17);
  (*DAT_00075874)(pcVar15);
  return iVar11;
LAB_00032ef6:
  pcVar15 = pcVar15 + 1;
  cVar13 = *pcVar15;
  if (cVar13 == '\0') goto LAB_00032f2c;
  goto LAB_00032efc;
LAB_00032da0:
  curl_slist_free_all(piVar14);
  iVar11 = 0x1b;
  pcVar4 = (char *)0x0;
  pcVar17 = (char *)0x0;
  pcVar12 = (char *)0x0;
  __s = (char *)0x0;
  goto LAB_00032c68;
}
