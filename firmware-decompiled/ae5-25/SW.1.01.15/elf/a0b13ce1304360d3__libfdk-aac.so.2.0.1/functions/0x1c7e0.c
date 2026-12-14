// 功能：实现 aacDecoder_DecodeFrame：解析输入并执行相应处理流程；调用 FUN_0005b7a8、FUN_0009a184、FUN_00099f5c、FUN_0009a1c8、FUN_0005c340，操作全局量 LAB_0001cadc、LAB_0001d290，根据条件分支处理，包含循环遍历。
// 名称：aacDecoder_DecodeFrame
// 地址：0x1c7e0
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

uint aacDecoder_DecodeFrame(int param_1,void *param_2,int param_3,uint param_4)

{
  char cVar1;
  bool bVar2;
  bool bVar3;
  undefined1 uVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  uint uVar11;
  char *pcVar12;
  uint uVar13;
  short *psVar14;
  uint *puVar15;
  uint *puVar16;
  int *__src;
  uint uVar17;
  uint uVar18;
  int iVar19;
  int *piVar20;
  int *piVar21;
  undefined1 *puVar22;
  int iVar23;
  uint uVar24;
  int iVar25;
  undefined2 *puVar26;
  undefined4 *puVar27;
  char cVar28;
  int iVar29;
  int *piVar30;
  uint uVar31;
  uint uVar32;
  void *__dest;
  undefined4 *puVar33;
  bool bVar34;
  uint local_b90;
  uint local_b8c;
  uint local_b84;
  undefined4 *local_b7c;
  uint local_b6c;
  uint local_b50;
  uint local_b48;
  uint *local_b3c;
  int *local_b38;
  uint local_b18;
  uint auStack_b14 [3];
  undefined1 auStack_b08 [12];
  undefined1 auStack_afc [32];
  uint local_adc [8];
  uint local_abc [546];
  uint uStack_234;
  undefined1 auStack_22e [514];
  int local_2c;

  local_b18 = 0;
  if (param_1 == 0) {
    return 0x2001;
  }
  __src = (int *)(param_1 + 0xe64);
  uVar17 = param_4 & 4;
  if (uVar17 != 0) {
    *(undefined4 *)(param_1 + 0x4c4) = 0;
  }
  puVar5 = (undefined4 *)FUN_0005b7a8(*(undefined4 *)(param_1 + 0x14),0);
  if (puVar5[9] == 0) {
    FUN_0009a184(puVar5 + 2,puVar5[1]);
  }
  else if (puVar5[1] != 0) {
    FUN_00099f5c(puVar5 + 2,*puVar5);
  }
  local_b7c = puVar5 + 2;
  *puVar5 = 0;
  puVar5[1] = 0;
  iVar6 = FUN_0009a1c8(local_b7c);
  uVar24 = param_4 & 8;
  if ((uVar24 != 0) && (*(int *)(param_1 + 0x30) << 0x17 < 0)) {
    FUN_0005c340(*(undefined4 *)(param_1 + 0x14),0,local_abc);
    FUN_0001c1e4(param_1,local_abc);
    *(undefined4 *)(param_1 + 0x488) = 0;
    FUN_0005b044(*(undefined4 *)(param_1 + 0x14),auStack_22e,local_2c + 7U >> 3,0);
  }
  uVar18 = param_4 & 3;
  if (((uVar18 == 0) && (1 < *(byte *)(param_1 + 0x8ebc) - 2)) &&
     (*(char *)(param_1 + 0x8ebe) != '\x05')) {
    local_b84 = 0;
    local_b6c = local_b84;
    if (0 < *(int *)(param_1 + 0xc)) {
      iVar8 = 0;
      do {
        uVar13 = FUN_0005c58c(*(undefined4 *)(param_1 + 0x14),iVar8);
        if (uVar13 != 0) {
          if (uVar13 == 0x203) {
            uVar17 = 0xffffe00b;
            bVar3 = false;
            local_b8c = 0x200b;
            goto LAB_0001cadc;
          }
          if (uVar13 < 0x204) {
            local_b6c = 1;
            if (uVar13 == 0x101) {
              uVar17 = 0xffffd002;
              bVar3 = false;
              local_b8c = 0x1002;
              goto LAB_0001cadc;
            }
            if (uVar13 != 0x102) goto LAB_0001d290;
            FUN_0005c418(local_abc,*(undefined4 *)(param_1 + 0x14));
            *(uint *)(param_1 + 0x4c4) = local_abc[0];
          }
          else {
            local_b84 = 1;
            if (uVar13 == 0x402) {
              uVar17 = 0xffffe003;
              bVar3 = false;
              local_b8c = 0x2003;
              goto LAB_0001cadc;
            }
            if (uVar13 != 0x403) {
LAB_0001d290:
              uVar17 = 0xffffc005;
              bVar3 = false;
              local_b8c = 5;
              goto LAB_0001cadc;
            }
          }
        }
        iVar8 = iVar8 + 1;
      } while (iVar8 < *(int *)(param_1 + 0xc));
    }
  }
  else if (*(int *)(param_1 + 0x4c4) < 1) {
    local_b84 = 0;
    local_b6c = 0;
  }
  else {
    local_b84 = 0;
    *(int *)(param_1 + 0x4c4) = *(int *)(param_1 + 0x4c4) + -1;
    local_b6c = 0;
  }
  pcVar12 = (char *)(param_1 + 0x8ebc);
  *(undefined1 *)(param_1 + 0x2c) = 1;
  bVar3 = true;
  local_b50 = 1;
  bVar2 = false;
  *(undefined4 *)(param_1 + 0x8ec4) = 0;
  *(undefined4 *)(param_1 + 0x8ec8) = 0;
  *(undefined4 *)(param_1 + 0x8ecc) = 0;
  local_b90 = 0;
  *(undefined4 *)(param_1 + 0x8ed0) = 0;
LAB_0001c8c8:
  do {
    if ((((uVar18 == 0) && (local_b90 == 0 && *pcVar12 != '\x01')) &&
        ((*(char *)(param_1 + 0x8ec0) != '\0' || (*(char *)(param_1 + 0x8ebe) == '\x05')))) &&
       (local_b6c == 0 && local_b84 == 0)) {
      iVar8 = FUN_00018878(param_1,&local_b18,auStack_b14,auStack_b08);
      if (iVar8 == 0) {
LAB_0001d00a:
        local_b50 = local_b50 + local_b18;
        goto LAB_0001c8e4;
      }
      if (iVar8 != 0x1002) {
        if (iVar8 == 0x4002) {
          *(undefined1 *)(param_1 + 0x2c) = 0;
        }
        goto LAB_0001d00a;
      }
      uVar17 = 0xffffd002;
      local_b90 = 0;
      local_b8c = 0x1002;
LAB_0001cbdc:
      bVar3 = false;
      if (!bVar2) goto LAB_0001cadc;
      bVar3 = false;
      goto LAB_0001cbea;
    }
LAB_0001c8e4:
    puVar7 = (undefined4 *)FUN_0005b7a8(*(undefined4 *)(param_1 + 0x14),0);
    if (puVar7[9] == 0) {
      FUN_0009a184(puVar7 + 2,puVar7[1]);
    }
    else if (puVar7[1] != 0) {
      FUN_00099f5c(puVar7 + 2,*puVar7);
    }
    puVar33 = puVar7 + 2;
    *puVar7 = 0;
    puVar7[1] = 0;
    iVar8 = FUN_0009a1c8(puVar33);
    *(uint *)(param_1 + 0x8ed4) = local_b90;
    if (local_b90 < local_b18) {
      uVar13 = puVar7[1];
      uVar11 = puVar7[9];
      uVar31 = auStack_b14[local_b90];
      if (uVar31 < uVar13) {
        if (uVar11 != 0) goto LAB_0001cc94;
        puVar7[1] = uVar13 - uVar31;
      }
      else {
        if (uVar11 == 0) {
          FUN_0009a184(puVar33,uVar13,0);
          uVar11 = puVar7[9];
        }
        else {
LAB_0001cc94:
          if (uVar13 != 0) {
            FUN_00099f5c(puVar33,*puVar7,uVar13);
            uVar11 = puVar7[9];
          }
        }
        *puVar7 = 0;
        puVar7[1] = 0;
        FUN_0009a1a4(puVar33,uVar31,uVar11 & 0xff);
      }
    }
    if (local_b6c == 0) {
      if (uVar17 != 0) {
        FUN_0001c31c(param_1);
      }
    }
    else {
      FUN_0001c31c(param_1);
      if (uVar17 == 0) {
        uVar17 = 0xffffd001;
        local_b8c = 0x1001;
        goto LAB_0001cbdc;
      }
    }
    if ((uVar24 != 0) && (-1 < *(int *)(param_1 + 0x30) << 0x17)) {
      FUN_00083be8(*(undefined4 *)(param_1 + 0x764),4,1);
      FUN_0006863c(*(undefined4 *)(param_1 + 0xe14),0x201,1);
      iVar29 = FUN_0009e2b4(param_1 + 0x778);
      if (iVar29 == 0) goto LAB_0001c946;
LAB_0001d26a:
      uVar17 = 0xffffc005;
      local_b8c = 5;
      goto LAB_0001cbdc;
    }
LAB_0001c946:
    if (uVar18 == 2) {
      cVar28 = *pcVar12;
      if (cVar28 == '\0') {
        FUN_0005cb54(*(undefined4 *)(param_1 + 0x14),5,1);
        *(undefined4 *)(param_1 + 0x4c4) = 0;
        *(undefined8 *)(param_1 + 0x4d0) = 0;
        *(undefined8 *)(param_1 + 0x4c8) = 0;
        goto LAB_0001c94e;
      }
    }
    else {
LAB_0001c94e:
      cVar28 = *pcVar12;
    }
    cVar1 = *(char *)(param_1 + 0xe58);
    *(undefined4 *)(param_1 + 0x4b8) = 0;
    if (cVar1 == -2) {
      *(char *)(param_1 + 0xe59) = (char)((*(uint *)(param_1 + 0x30) & 0x3ff) >> 9);
    }
    else if (cVar1 == -1) {
      *(bool *)(param_1 + 0xe59) = (*(uint *)(param_1 + 0x30) & 0x30) == 0;
    }
    else {
      *(char *)(param_1 + 0xe59) = cVar1;
    }
    *(undefined4 *)(param_1 + 0xe5c) = 0x10000;
    uVar13 = local_b84 | param_4;
    if ((cVar28 != '\0') && (-1 < (int)(param_4 << 0x1f))) {
      uVar13 = uVar13 | 2;
    }
    iVar29 = *(int *)(param_1 + 0x4a8);
    local_b8c = FUN_0001a084(param_1,uVar13,__src,0x4000,iVar29);
    iVar25 = *(int *)(param_1 + 0x30);
    if ((iVar25 << 0x17 < 0) && (*pcVar12 == '\x03')) {
      uVar13 = ~param_4 & 1;
      if (local_b8c == 0) {
        uVar13 = 0;
      }
      if (uVar13 == 0) goto LAB_0001c9cc;
      bVar3 = false;
    }
    else {
      if ((uVar18 == 0 && local_b84 == 0) && (*pcVar12 == '\0')) {
        local_b48 = local_b8c;
        if (local_b8c != 0) {
          local_b48 = 1;
        }
        if (local_b8c - 0x4000 < 0x1000) {
          uVar13 = 0;
        }
        else {
          uVar13 = local_b48 & 1;
        }
        if (uVar13 != 0) {
          iVar25 = FUN_0005c428(*(undefined4 *)(param_1 + 0x14));
          if (iVar25 != 0) {
LAB_0001d096:
            *(undefined1 *)(param_1 + 0x2c) = 0;
            goto LAB_0001ca02;
          }
LAB_0001d8ea:
          bVar3 = local_b8c == 0 || local_b8c - 0x4000 < 0x1000;
          goto LAB_0001cc0a;
        }
        if (local_b90 < local_b18) goto LAB_0001c9cc;
        iVar25 = FUN_0005c428(*(undefined4 *)(param_1 + 0x14));
        if (iVar25 != 0) goto LAB_0001d096;
      }
      else {
LAB_0001c9cc:
        if (!(local_b8c == 0 || local_b8c - 0x4000 < 0x1000)) {
          bVar3 = false;
LAB_0001cc0a:
          uVar17 = local_b8c - 0x4000;
          if (!bVar2) goto LAB_0001cadc;
          goto LAB_0001cbea;
        }
        bVar2 = true;
        local_b48 = local_b8c;
        if (local_b8c != 0) {
          local_b48 = 1;
        }
        if (local_b8c - 0x4000 < 0x1000) {
          uVar13 = 0;
        }
        else {
          uVar13 = local_b48 & 1;
        }
LAB_0001ca02:
        if (uVar13 != 0) goto LAB_0001d8ea;
      }
      iVar25 = *(int *)(param_1 + 0x4a8);
      *(undefined4 *)(param_1 + 0x480) = *(undefined4 *)(param_1 + 0x494);
      *(int *)(param_1 + 0x484) = iVar25;
      *(undefined4 *)(param_1 + 0x488) = *(undefined4 *)(param_1 + 0x4ac);
      FUN_0001261c(param_1 + 0x8edc,(void *)((int)__src + iVar25 * 2),iVar25,0);
      uVar13 = *(uint *)(param_1 + 0x30);
      if ((uVar13 & 0x4310) == 0) {
        bVar34 = false;
        if (*(char *)(param_1 + 0xe18) != '\0') {
          iVar25 = *(int *)(param_1 + 0x49c);
          puVar15 = local_abc;
          iVar19 = *(int *)(param_1 + 0x488);
          puVar16 = puVar15;
          do {
            puVar16[3] = 0;
            puVar16 = puVar16 + 0xe;
          } while (&uStack_234 != puVar16);
          FUN_000685c8(puVar15);
          do {
            if (puVar15[3] == 9) {
              uVar31 = puVar15[5];
              if ((uVar31 & 2) == 0) {
                uVar32 = uVar31 & 1;
                uVar11 = ((uVar31 ^ 4) & 7) >> 2;
                goto LAB_0001d7b0;
              }
              uVar32 = uVar31 & 1;
              uVar11 = ((uVar31 ^ 4) & 7) >> 2;
              if ((int)(uVar13 << 0xd) < 0 || (iVar25 - 0x17U & 0xffffffef) != 0) {
                bVar34 = true;
              }
              else {
                bVar34 = false;
              }
              goto LAB_0001d312;
            }
            puVar15 = puVar15 + 0xe;
          } while (&uStack_234 != puVar15);
          uVar32 = 0;
          uVar11 = 1;
          uVar31 = 0;
LAB_0001d7b0:
          bVar34 = (iVar25 - 0x17U & 0xffffffef) != 0;
LAB_0001d312:
          if (iVar25 != 0x2a) {
            uVar11 = 0;
          }
          if (uVar11 == 0) {
            if ((uVar32 == 0) && (iVar25 != 0x2a && (iVar25 - 0x17U & 0xffffffef) != 0)) {
              bVar34 = false;
            }
          }
          else {
            bVar34 = false;
          }
          if (iVar19 == 2) {
            if ((uVar31 & 0x2000) == 0) goto LAB_0001d338;
          }
          else {
            if (iVar19 < 3) {
              if (iVar19 == 1) {
                uVar31 = uVar31 & 0x1000;
                goto joined_r0x0001d348;
              }
            }
            else if (iVar19 - 5U < 2) {
              uVar31 = uVar31 & 0x4000;
joined_r0x0001d348:
              if (uVar31 != 0) goto LAB_0001ca4a;
            }
LAB_0001d338:
            bVar34 = false;
          }
        }
LAB_0001ca4a:
        *(bool *)(param_1 + 0xe19) = bVar34;
      }
      if ((((*(char *)(param_1 + 0x778) == '\0') && (*(char *)(param_1 + 0xe19) != '\0')) &&
          (iVar25 = FUN_00067474(*(undefined4 *)(param_1 + 0xe14)), iVar25 == 0)) &&
         (iVar25 = FUN_000682d8(param_1 + 0xe14,0xffffffff,param_1 + 0x778), iVar25 != 0)) {
        return 2;
      }
      FUN_00017a14(param_1);
      if ((*(char *)(param_1 + 0x778) == '\0') && (*(char *)(param_1 + 0xe19) != '\0')) {
        bVar34 = true;
        if (*(char *)(param_1 + 0x768) != '\0') {
          bVar34 = *(int *)(param_1 + 0x764) == 0;
        }
        FUN_00067568(*(undefined4 *)(param_1 + 0xe14),bVar34,*(undefined4 *)(param_1 + 0x494),
                     *(undefined4 *)(param_1 + 0x49c));
        if (*(char *)(param_1 + 0x7a1) == '\0') {
          *(undefined1 *)(param_1 + 0x7a7) = 0;
        }
        else {
          uVar4 = FUN_000a90b0(*(undefined4 *)(param_1 + 0x4a8));
          *(undefined1 *)(param_1 + 0x7a7) = uVar4;
        }
      }
      *(int **)(param_1 + 0x780) = __src;
      iVar25 = FUN_0009e910((char *)(param_1 + 0x778));
      if (iVar25 != 0) {
        if (iVar25 == 1) {
          uVar17 = 0xffffc002;
          local_b8c = 2;
          goto LAB_0001cbdc;
        }
        if (!bVar2) {
          uVar17 = 0xffffc005;
          local_b8c = 5;
          bVar3 = false;
          goto LAB_0001cadc;
        }
        uVar17 = 0xffffc005;
        bVar3 = false;
        local_b8c = 5;
        goto LAB_0001cbea;
      }
      if (((local_b48 != 0) || ((int)(param_4 << 0x1f) < 0)) ||
         (2 < *(int *)(*(int *)(param_1 + 0x510) + 0x1fec))) {
        *(undefined1 *)(param_1 + 0x2c) = 0;
      }
      if (*(char *)(param_1 + 0x768) == '\0') {
        if (*(char *)(param_1 + 0xe19) == '\0') goto LAB_0001cd96;
        local_adc[0] = *(uint *)(param_1 + 0x488);
        local_abc[0] = *(uint *)(param_1 + 0x484);
        bVar34 = true;
LAB_0001cd44:
        local_b3c = local_adc;
        if ((*(int *)(param_1 + 0x49c) == 0x2a) && ((*(uint *)(param_1 + 0x30) & 0x8000000) != 0)) {
          bVar34 = true;
        }
        iVar25 = FUN_0006863c(*(undefined4 *)(param_1 + 0xe14),4,bVar34);
        if (iVar25 == 0) {
          iVar29 = *(int *)(param_1 + 0x4a8);
          iVar25 = FUN_00067dec(*(undefined4 *)(param_1 + 0xe14),*(undefined4 *)(param_1 + 0x530),
                                __src,0x4000,iVar29,local_b3c,local_abc,
                                *(undefined4 *)(param_1 + 0x480),*(undefined4 *)(param_1 + 0x49c),
                                param_1 + 0x26c,param_1 + 0x28c,param_1 + 0x294);
          if (iVar25 != -0x3e0) {
            if (iVar25 == 0) {
              *(uint *)(param_1 + 0x484) = local_abc[0];
              *(uint *)(param_1 + 0x488) = local_adc[0];
              iVar25 = FUN_00068810(*(undefined4 *)(param_1 + 0xe14));
              *(uint *)(param_1 + 0xe1c) = local_adc[0];
              *(uint *)(param_1 + 0xe20) = local_abc[0];
              *(int *)(param_1 + 0x4b8) = *(int *)(param_1 + 0x4b8) + iVar25;
              goto LAB_0001cd86;
            }
            goto LAB_0001cd70;
          }
        }
        else if (iVar25 != -0x3e0) {
LAB_0001cd70:
          iVar25 = *(int *)(param_1 + 0xe1c);
          if ((iVar25 < 1) || (iVar19 = *(int *)(param_1 + 0xe20), iVar19 < 1)) {
            local_b8c = 5;
          }
          else {
            *(int *)(param_1 + 0x488) = iVar25;
            local_b8c = 0x4004;
            *(int *)(param_1 + 0x484) = iVar19;
            FUN_000a8b30(__src,iVar19 * iVar25 * 2);
          }
          goto LAB_0001cd86;
        }
LAB_0001dc16:
        uVar17 = 0xffffe00c;
        local_b8c = 0x200c;
        goto LAB_0001cbdc;
      }
      if ((*(uint *)(param_1 + 0x30) & 0x8000000) == 0) {
        iVar25 = *(int *)(param_1 + 0x488);
        FUN_00083be8(*(undefined4 *)(param_1 + 0x764),0,*(undefined4 *)(param_1 + 0x76c));
        uVar13 = param_4 & 2;
        if ((*pcVar12 != '\0') && ((param_4 & 1) == 0)) {
          uVar13 = 2;
        }
        FUN_00083be8(*(undefined4 *)(param_1 + 0x764),3,uVar13);
        if (*(int *)(param_1 + 0x49c) == 0x27) {
          FUN_00083be8(*(undefined4 *)(param_1 + 0x764),2,
                       (*(uint *)(param_1 + 0x30) & 0x7ffff) >> 0x12);
        }
        local_abc[0] = 0;
        iVar29 = FUN_0009735c(*(undefined4 *)(param_1 + 0xe50),0x21,local_abc);
        if ((iVar29 == 0) && (local_abc[0] == 1)) {
          *(undefined1 *)(param_1 + 0x76a) = 0;
        }
        if (*(char *)(param_1 + 0xe19) == '\0') {
          uVar9 = 0;
        }
        else {
          uVar9 = 2;
        }
        FUN_00083be8(*(undefined4 *)(param_1 + 0x764),6,uVar9);
        __dest = *(void **)(param_1 + 0x530);
        memcpy(__dest,__src,*(int *)(param_1 + 0x484) * *(int *)(param_1 + 0x488) * 2);
        iVar29 = param_1 + 0x488;
        iVar19 = FUN_00084d50(*(undefined4 *)(param_1 + 0x764),__dest,__src,0x4000,iVar29,
                              param_1 + 0x480,param_1 + 0x294,*(undefined1 *)(param_1 + 0x2a0),
                              *(undefined1 *)(param_1 + 0x2c),param_1 + 0x76a);
        if (iVar19 == 0) {
          iVar19 = *(int *)(param_1 + 0x494);
          iVar10 = *(int *)(param_1 + 0x480);
          *(uint *)(param_1 + 0x30) = *(uint *)(param_1 + 0x30) | 0x8000;
          if (iVar19 == iVar10) {
            *(undefined4 *)(param_1 + 0x484) = *(undefined4 *)(param_1 + 0x4a8);
          }
          else if (iVar10 == iVar19 >> 2) {
            *(uint *)(param_1 + 0x4b8) = *(uint *)(param_1 + 0x4b8) >> 2;
            *(int *)(param_1 + 0x484) = *(int *)(param_1 + 0x4a8) >> 2;
          }
          else if (iVar10 == iVar19 >> 1) {
            *(uint *)(param_1 + 0x4b8) = *(uint *)(param_1 + 0x4b8) >> 1;
            *(int *)(param_1 + 0x484) = *(int *)(param_1 + 0x4a8) >> 1;
          }
          else if (iVar10 == iVar19 * 2) {
            *(int *)(param_1 + 0x4b8) = *(int *)(param_1 + 0x4b8) << 1;
            *(int *)(param_1 + 0x484) = *(int *)(param_1 + 0x4a8) << 1;
          }
          else if (iVar10 == iVar19 * 4) {
            *(int *)(param_1 + 0x4b8) = *(int *)(param_1 + 0x4b8) << 2;
            *(int *)(param_1 + 0x484) = *(int *)(param_1 + 0x4a8) << 2;
          }
          else {
            if (*(int *)(param_1 + 0x484) != 0x300) {
              uVar17 = 0xffffe00a;
              local_b8c = 0x200a;
              goto LAB_0001cbdc;
            }
            *(uint *)(param_1 + 0x4b8) = (uint)(*(int *)(param_1 + 0x4b8) << 3) / 3;
            *(int *)(param_1 + 0x484) = (*(int *)(param_1 + 0x4a8) << 3) / 3;
          }
          iVar19 = FUN_00084fd4(*(undefined4 *)(param_1 + 0x764));
          *(int *)(param_1 + 0x4b8) = *(int *)(param_1 + 0x4b8) + iVar19;
          if (*(char *)(param_1 + 0x76a) != '\0') {
            *(uint *)(param_1 + 0x30) = *(uint *)(param_1 + 0x30) | 0x20000;
          }
          iVar19 = *(int *)(param_1 + 0x488);
          if (iVar25 < iVar19) {
            puVar22 = (undefined1 *)(iVar25 + 0x28b + param_1);
            puVar27 = (undefined4 *)(param_1 + (iVar25 + 0x9b) * 4);
            do {
              *puVar27 = 1;
              puVar22 = puVar22 + 1;
              *puVar22 = (char)iVar25;
              iVar25 = iVar25 + 1;
              puVar27 = puVar27 + 1;
            } while (iVar25 != iVar19);
          }
        }
        else if (iVar19 == 8) {
          uVar17 = 0xffffe00c;
          local_b8c = 0x200c;
          goto LAB_0001cbdc;
        }
        if (*(char *)(param_1 + 0xe19) != '\0') {
          local_adc[0] = *(uint *)(param_1 + 0x488);
          local_abc[0] = *(uint *)(param_1 + 0x484);
          if (*(char *)(param_1 + 0x768) == '\0') {
            bVar34 = true;
            goto LAB_0001cd44;
          }
          goto LAB_0001d0da;
        }
LAB_0001cd86:
        if ((*(char *)(param_1 + 0x768) == '\0') || (-1 < *(int *)(param_1 + 0x30) << 4))
        goto LAB_0001cd96;
      }
      else if (*(char *)(param_1 + 0xe19) != '\0') {
        local_adc[0] = *(uint *)(param_1 + 0x488);
        local_abc[0] = *(uint *)(param_1 + 0x484);
LAB_0001d0da:
        bVar34 = *(int *)(param_1 + 0x764) == 0;
        goto LAB_0001cd44;
      }
      FUN_00083be8(*(undefined4 *)(param_1 + 0x764),0,*(undefined4 *)(param_1 + 0x76c));
      FUN_00083be8(*(undefined4 *)(param_1 + 0x764),6,1);
      iVar29 = param_1 + 0x488;
      iVar25 = FUN_00084d50(*(undefined4 *)(param_1 + 0x764),__src,__src,0x4000,iVar29,
                            param_1 + 0x480,param_1 + 0x294,*(undefined1 *)(param_1 + 0x2a0),
                            *(undefined1 *)(param_1 + 0x2c),param_1 + 0x76a);
      if (iVar25 == 0) {
        if (*(int *)(param_1 + 0x494) == *(int *)(param_1 + 0x480)) {
          iVar25 = *(int *)(param_1 + 0x484);
        }
        else if (*(int *)(param_1 + 0x484) == 0x300) {
          iVar25 = (*(int *)(param_1 + 0x4a8) << 3) / 3;
          *(int *)(param_1 + 0x484) = iVar25;
        }
        else {
          if (*(int *)(param_1 + 0x480) == *(int *)(param_1 + 0x494) * 4) {
            iVar25 = *(int *)(param_1 + 0x4a8) << 2;
          }
          else {
            iVar25 = *(int *)(param_1 + 0x4a8) << 1;
          }
          *(int *)(param_1 + 0x484) = iVar25;
        }
        *(uint *)(param_1 + 0x30) = *(uint *)(param_1 + 0x30) & 0xfffdffff | 0x8000;
      }
      else {
        if (iVar25 == 8) {
          uVar17 = 0xffffe00c;
          local_b8c = 0x200c;
          goto LAB_0001cbdc;
        }
LAB_0001cd96:
        iVar25 = *(int *)(param_1 + 0x484);
      }
      piVar30 = *(int **)(param_1 + 0x534);
      iVar19 = *(int *)(param_1 + 0x538);
      iVar25 = *(int *)(param_1 + 0x488) * iVar25;
      if (0 < iVar25) {
        psVar14 = (short *)(param_1 + 0xe62);
        piVar20 = piVar30;
        do {
          psVar14 = psVar14 + 1;
          piVar21 = piVar20 + 1;
          *piVar20 = (int)*psVar14 << 8;
          piVar20 = piVar21;
        } while (piVar30 + iVar25 != piVar21);
      }
      iVar25 = FUN_000488b4(*(undefined4 *)(param_1 + 0x8e64),0xc);
      if ((iVar25 != 0) && ((*(uint *)(param_1 + 0x30) & 0x200) == 0)) {
        uVar31 = FUN_000488b4(*(undefined4 *)(param_1 + 0x8e64),0xd);
        FUN_000a8b30(auStack_afc,0x20);
        uVar13 = 0;
        puVar15 = local_adc;
        puVar16 = local_abc;
        do {
          *puVar15 = uVar13;
          *puVar16 = uVar13;
          uVar13 = uVar13 + 1;
          puVar15 = puVar15 + 1;
          puVar16 = puVar16 + 1;
        } while (uVar13 != 8);
        if (*(char *)(param_1 + 0x768) == '\0') {
          iVar25 = 0;
        }
        else {
          iVar25 = 0x101;
        }
        if (*(char *)(param_1 + 0xe19) != '\0') {
          iVar25 = 0x101;
        }
        iVar10 = FUN_00022404(param_1 + 0x630);
        iVar23 = *(int *)(param_1 + 0x488);
        iVar25 = *(int *)(param_1 + 0x484) * iVar10 + iVar25;
        if (0 < iVar23) {
          uVar13 = 0;
          do {
            uVar11 = FUN_000a8cdc(param_1 + 0x294,uVar13 & 0xff,*(undefined1 *)(param_1 + 0x2a0));
            iVar23 = *(int *)(param_1 + 0x488);
            if (uVar11 < 8) {
              local_adc[uVar11] = uVar13;
            }
            uVar13 = uVar13 + 1;
          } while ((int)uVar13 < iVar23);
        }
        if (0 < (int)uVar31) {
          uVar13 = 0;
          do {
            uVar11 = FUN_000a8cdc(param_1 + 0x294,uVar13 & 0xff,uVar31);
            if (uVar11 < 8) {
              local_abc[uVar11] = uVar13;
            }
            uVar13 = uVar13 + 1;
          } while (uVar31 != uVar13);
          iVar23 = *(int *)(param_1 + 0x488);
        }
        local_b38 = piVar30;
        if (iVar23 < 2) {
          bVar34 = false;
        }
        else if ((*(char *)(param_1 + 0x768) == '\0') && (*(char *)(param_1 + 0xe19) == '\0')) {
          bVar34 = false;
        }
        else {
          iVar29 = *(int *)(param_1 + 0x484);
          if (iVar19 < iVar29 * iVar23 * 8) goto LAB_0001d26a;
          local_b38 = piVar30 + iVar29 * iVar23;
          FUN_00096e78(piVar30);
          bVar34 = true;
        }
        FUN_000487c4(*(undefined4 *)(param_1 + 0x8e64),3,*(char *)(param_1 + 0x8e78) * -0x400000,
                     0x8e78,iVar29);
        FUN_00048984(*(undefined4 *)(param_1 + 0x8e64),*(undefined4 *)(param_1 + 0x488),
                     *(undefined4 *)(param_1 + 0x484),auStack_afc,local_b38,
                     *(undefined4 *)(param_1 + 0x484));
        FUN_00048b88(*(undefined4 *)(param_1 + 0x8e64));
        if (0 < *(int *)(param_1 + 0x488)) {
          iVar29 = 0;
          do {
            iVar19 = iVar29 + 1;
            FUN_00048bfc(*(undefined4 *)(param_1 + 0x8e64),iVar25,0,iVar29,
                         local_adc[iVar29] - iVar29,1,local_b38,*(undefined4 *)(param_1 + 0x484));
            iVar29 = iVar19;
          } while (iVar19 < *(int *)(param_1 + 0x488));
        }
        FUN_00048c98(*(undefined4 *)(param_1 + 0x8e64),local_adc,local_abc,local_b38,param_1 + 0x488
                    );
        iVar29 = *(int *)(param_1 + 0x488);
        if (0 < iVar29) {
          iVar19 = 0;
          do {
            iVar10 = iVar19 + 1;
            FUN_00048bfc(*(undefined4 *)(param_1 + 0x8e64),iVar25,4,iVar19,
                         local_abc[iVar19] - iVar19,1,local_b38,*(undefined4 *)(param_1 + 0x484));
            iVar29 = *(int *)(param_1 + 0x488);
            iVar19 = iVar10;
          } while (iVar10 < iVar29);
        }
        if (bVar34) {
          FUN_00096da4(local_b38,piVar30,iVar29,*(undefined4 *)(param_1 + 0x484),
                       *(undefined4 *)(param_1 + 0x484));
        }
      }
      if (*(int *)(param_1 + 0x4b0) != 0x25) {
        local_abc[0] = 0;
        if (uVar17 != 0) {
          FUN_000971d4(*(undefined4 *)(param_1 + 0xe50),2);
        }
        if ((uVar24 != 0) && (-1 < *(int *)(param_1 + 0x30) << 0x17)) {
          FUN_000971d4(*(undefined4 *)(param_1 + 0xe50),2);
        }
        puVar15 = local_abc;
        if (*(char *)(param_1 + 0xe59) == '\0') {
          puVar15 = (uint *)0x0;
        }
        iVar29 = FUN_00097de8(*(undefined4 *)(param_1 + 0xe50),piVar30,0x4000,
                              *(undefined4 *)(param_1 + 0x484),param_1 + 0x488,
                              *(char *)(param_1 + 0xe19) != '\0' ||
                              *(char *)(param_1 + 0x768) != '\0',param_1 + 0x26c,param_1 + 0x28c,
                              param_1 + 0x294,puVar15);
        if (iVar29 == 0xc) goto LAB_0001dc16;
        if (local_b8c == 0 && iVar29 == 8) {
          local_b8c = 0x4004;
        }
        if ((uVar24 != 0) && (-1 < *(int *)(param_1 + 0x30) << 0x17)) {
          FUN_00096604(*(undefined4 *)(param_1 + 0xe54));
        }
        if (*(char *)(param_1 + 0xe59) == '\0') {
          iVar29 = *(int *)(param_1 + 0x488);
          if (((iVar29 == 1) || (*(char *)(param_1 + 0x768) != '\0')) ||
             (*(char *)(param_1 + 0xe19) != '\0')) {
            FUN_000a84a4(__src,piVar30,*(int *)(param_1 + 0x484) * iVar29,8);
          }
          else {
            FUN_000a84a4(*(undefined4 *)(param_1 + 0x530),piVar30,*(int *)(param_1 + 0x484) * iVar29
                         ,8);
            FUN_00096e0c(*(undefined4 *)(param_1 + 0x530),__src,*(undefined4 *)(param_1 + 0x488),
                         *(undefined4 *)(param_1 + 0x484),*(undefined4 *)(param_1 + 0x484));
          }
        }
        else {
          uVar9 = *(undefined4 *)(param_1 + 0x484);
          FUN_00096934(*(undefined4 *)(param_1 + 0xe54),*(undefined4 *)(param_1 + 0x488));
          FUN_00096950(*(undefined4 *)(param_1 + 0xe54),*(undefined4 *)(param_1 + 0x480));
          local_abc[0] = local_abc[0] + 8;
          if (((*(int *)(param_1 + 0x488) != 1) && (*(char *)(param_1 + 0x768) == '\0')) &&
             (*(char *)(param_1 + 0xe19) == '\0')) {
            FUN_00096da4(piVar30,__src,*(int *)(param_1 + 0x488),uVar9,
                         *(undefined4 *)(param_1 + 0x484));
            piVar30 = __src;
          }
          FUN_00096308(*(undefined4 *)(param_1 + 0xe54),piVar30,__src,param_1 + 0xe5c,local_abc,1,
                       *(undefined4 *)(param_1 + 0xe60),*(undefined4 *)(param_1 + 0x484));
          iVar29 = FUN_000968a0(*(undefined4 *)(param_1 + 0xe54));
          *(int *)(param_1 + 0x4b8) = *(int *)(param_1 + 0x4b8) + iVar29;
        }
      }
      if (*(int *)(param_1 + 0x30) << 0x17 < 0) {
        if ((*pcVar12 == '\x03') && (-1 < (int)(param_4 << 0x1f))) {
          FUN_000187c0(__src,param_1 + 0x8e7c,*(undefined4 *)(param_1 + 0x488),
                       *(undefined4 *)(param_1 + 0x484),1);
        }
        if (bVar3) {
LAB_0001d408:
          if (*(char *)(param_1 + 0x8ed8) != '\0') {
LAB_0001d7d2:
            if ((local_b18 <= local_b90) && (*(char *)(param_1 + 0x8ebe) == '\x03')) {
              bVar3 = true;
              FUN_00018808(__src,param_1 + 0x8e7c,*(undefined4 *)(param_1 + 0x488),
                           *(undefined4 *)(param_1 + 0x484),1);
              *(undefined1 *)(param_1 + 0x8ed8) = 0;
              goto LAB_0001cee4;
            }
          }
          bVar3 = true;
          goto LAB_0001cee4;
        }
        if (*(char *)(param_1 + 0x8ed8) == '\0') goto LAB_0001cee4;
        if (-1 < (int)(param_4 << 0x1f)) {
          if (0 < *(int *)(param_1 + 0x488)) {
            piVar30 = (int *)(param_1 + 0x8e78);
            piVar20 = piVar30 + *(int *)(param_1 + 0x488);
            do {
              piVar30 = piVar30 + 1;
              iVar29 = *piVar30;
              puVar26 = (undefined2 *)(iVar29 + -2);
              do {
                puVar26 = puVar26 + 1;
                *puVar26 = 0;
              } while (puVar26 != (undefined2 *)(iVar29 + 0xfe));
            } while (piVar20 != piVar30);
            goto LAB_0001d408;
          }
          goto LAB_0001d7d2;
        }
        if (-1 < (int)(param_4 << 0x1e)) goto LAB_0001ceea;
      }
      else {
LAB_0001cee4:
        if (-1 < (int)(param_4 << 0x1e)) {
LAB_0001ceea:
          if (*pcVar12 == '\0') goto LAB_0001cefc;
        }
        if (-1 < (int)(param_4 << 0x1f)) {
          FUN_0001c31c(param_1);
        }
      }
LAB_0001cefc:
      iVar25 = *(int *)(param_1 + 0x30);
      *(int *)(param_1 + 0x4bc) = iVar25;
    }
    if (local_b18 <= local_b90) {
      if (*(byte *)(param_1 + 0x8ebe) - 1 < 3) {
        cVar28 = *(char *)(param_1 + 0x8ebf) + -1;
        *(char *)(param_1 + 0x8ebf) = cVar28;
        iVar25 = *(int *)(param_1 + 0x30);
        if (cVar28 < '\0') {
          *(undefined1 *)(param_1 + 0x8ebe) = 0;
        }
      }
      if (-1 < iVar25 << 0x17) goto LAB_0001d17c;
      if (*pcVar12 != '\x03') goto LAB_0001cf4c;
      if ((param_4 & 1) == 0) {
        *(undefined4 *)(param_1 + 0x484) = 0;
      }
      else {
joined_r0x0001cf56:
        if (local_b50 <= local_b90) break;
      }
      goto LAB_0001c8c8;
    }
    if (puVar7[9] == 0) {
      FUN_0009a184(puVar33,puVar7[1]);
    }
    else if (puVar7[1] != 0) {
      FUN_00099f5c(puVar33,*puVar7);
    }
    *puVar7 = 0;
    puVar7[1] = 0;
    iVar29 = FUN_0009a1c8(puVar33);
    iVar25 = puVar7[1];
    uVar31 = puVar7[9];
    uVar13 = (iVar8 - iVar29) + iVar25;
    if (uVar13 < 0x20) {
      if (uVar31 == 0) {
        puVar7[1] = uVar13;
        FUN_0009a184(puVar33,uVar13,0);
        *puVar7 = 0;
        puVar7[1] = 0;
        goto LAB_0001d17c;
      }
LAB_0001d3a4:
      if (iVar25 != 0) {
        FUN_00099f5c(puVar33,*puVar7,iVar25);
        uVar31 = puVar7[9];
      }
    }
    else {
      if (uVar31 != 0) goto LAB_0001d3a4;
      FUN_0009a184(puVar33,iVar25,0);
      uVar31 = puVar7[9];
    }
    *puVar7 = 0;
    puVar7[1] = 0;
    FUN_0009a184(puVar33,iVar8 - iVar29,uVar31 & 0xff);
LAB_0001d17c:
    if (*pcVar12 != '\x03') {
LAB_0001cf4c:
      local_b90 = local_b90 + 1;
      goto joined_r0x0001cf56;
    }
  } while ((local_b90 < local_b50) || (-1 < (int)(param_4 << 0x1f)));
  uVar17 = local_b8c - 0x4000;
  bVar3 = uVar17 < 0x1000 || local_b8c == 0;
  if (bVar2) {
    if (local_b8c == 0 || uVar17 < 0x1000) {
      iVar8 = puVar5[9];
      goto joined_r0x0001cae2;
    }
LAB_0001cbea:
    if (local_b90 < local_b18) {
      FUN_0005c428(*(undefined4 *)(param_1 + 0x14));
    }
  }
LAB_0001cadc:
  iVar8 = puVar5[9];
joined_r0x0001cae2:
  if (iVar8 == 0) {
    FUN_0009a184(local_b7c,puVar5[1]);
  }
  else if (puVar5[1] != 0) {
    FUN_00099f5c(local_b7c,*puVar5);
  }
  iVar25 = 0;
  *puVar5 = 0;
  puVar5[1] = 0;
  iVar8 = FUN_0009a1c8(local_b7c);
  iVar29 = *(int *)(param_1 + 0x484);
  iVar6 = iVar6 - iVar8;
  if (0 < iVar29) {
    local_adc[0] = 0;
    uVar9 = FUN_000a46ec(*(undefined4 *)(param_1 + 0x480),iVar29,local_adc);
    uVar24 = local_adc[0];
    uVar18 = FUN_000a4688(iVar6,uVar9,local_abc);
    iVar29 = uVar24 + local_abc[0] + 0x1f;
    iVar8 = LZCOUNT(uVar18 ^ (int)uVar18 >> 0x1f);
    uVar24 = iVar29 - 0x1f;
    if ((int)uVar24 < 0) {
      uVar24 = 0x1f - iVar29;
      if (((int)uVar24 < 0x20 - iVar8) &&
         (iVar25 = (int)uVar18 >> (uVar24 & 0xff), iVar25 < -0x7fffffff)) {
        iVar25 = -0x7fffffff;
      }
    }
    else if ((int)uVar24 < iVar8) {
      iVar25 = uVar18 << (uVar24 & 0xff);
      if (iVar25 < -0x7fffffff) {
        iVar25 = -0x7fffffff;
      }
    }
    else {
      iVar25 = -0x7fffffff;
      if (0 < (int)uVar18) {
        iVar25 = 0x7fffffff;
      }
    }
    iVar29 = *(int *)(param_1 + 0x484);
    *(int *)(param_1 + 0x4a4) = iVar25;
  }
  uVar24 = *(uint *)(param_1 + 0x4c8);
  uVar18 = iVar6 >> 3;
  *(uint *)(param_1 + 0x4c8) = uVar24 + uVar18;
  *(uint *)(param_1 + 0x4cc) =
       *(int *)(param_1 + 0x4cc) + (iVar6 >> 0x1f) + (uint)CARRY4(uVar24,uVar18);
  if (bVar3) {
    uVar24 = *(uint *)(param_1 + 0x4d8);
    *(uint *)(param_1 + 0x4d8) = uVar24 + 1;
    *(uint *)(param_1 + 0x4dc) = *(int *)(param_1 + 0x4dc) + (uint)(0xfffffffe < uVar24);
    if (uVar17 < 0x1000) {
      uVar24 = *(uint *)(param_1 + 0x4d0);
      uVar17 = *(uint *)(param_1 + 0x4e0);
      *(uint *)(param_1 + 0x4d0) = uVar18 + uVar24;
      *(uint *)(param_1 + 0x4d4) =
           (iVar6 >> 0x1f) + *(int *)(param_1 + 0x4d4) + (uint)CARRY4(uVar18,uVar24);
      *(uint *)(param_1 + 0x4e0) = uVar17 + 1;
      *(uint *)(param_1 + 0x4e4) = *(int *)(param_1 + 0x4e4) + (uint)(0xfffffffe < uVar17);
    }
  }
  iVar6 = *(int *)(param_1 + 0x488);
  if ((((0 < iVar6) && (0 < iVar29)) && (0 < *(int *)(param_1 + 0x480))) || (!bVar3)) {
    if (param_3 < iVar29 * iVar6) {
      local_b8c = 0x200c;
    }
    else if (local_b8c - 0x4000 < 0x1000 || local_b8c == 0) {
      memcpy(param_2,__src,iVar29 * iVar6 * 2);
      return local_b8c;
    }
  }
  else {
    local_b8c = 0x200c;
    if (iVar29 * iVar6 <= param_3) {
      local_b8c = 5;
    }
  }
  FUN_000a8b30(param_2,param_3 << 1);
  return local_b8c;
}
