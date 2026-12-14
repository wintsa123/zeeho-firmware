// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 block、FUN_00055134、FUN_00055120、FUN_00055fbc、FUN_00055e70，使用字符串 "rty/..//../prebuilt/common/usr/local/lib"，并访问全局量 LAB_000191be，按多分支选择处理路径。
// 名称：FUN_00019140
// 地址：0x19140
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001a074) */
/* WARNING: Type propagation algorithm not settling */

int FUN_00019140(uint *param_1,uint param_2,uint param_3,char *param_4)

{
  bool bVar1;
  byte bVar2;
  undefined4 uVar3;
  int iVar4;
  void *__src;
  undefined1 *puVar5;
  int extraout_r1;
  char cVar6;
  uint uVar7;
  uint *puVar8;
  undefined1 uVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  uint *puVar13;
  uint *puVar14;
  undefined4 *puVar15;
  uint uVar16;
  undefined4 uVar17;
  uint uVar18;
  uint *puVar19;
  uint uVar20;
  int iVar21;
  int *piVar22;
  uint uVar23;
  int *piVar24;
  bool bVar25;
  uint local_228;
  uint local_224;
  uint local_220;
  int local_218;
  undefined1 uStack_1fd;
  uint local_1fc [118];

  if (param_1 == (uint *)0x0) {
    return 0x2001;
  }
  iVar10 = *(int *)(param_2 + 0x868);
  local_228 = (uint)*(byte *)((int)param_1 + 0x761);
  uVar20 = (uint)(byte)param_1[0x1d8];
  if (0x2a < iVar10) {
    if ((iVar10 != 0x8f) && (iVar10 != 0x92)) {
      return 0x2002;
    }
    goto switchD_00019178_caseD_5;
  }
  switch(iVar10) {
  case 2:
    param_1[0x126] = 1;
  case 0x14:
    if (*(int *)(param_2 + 0x14) != 0) {
      return 0x2003;
    }
  case 5:
  case 0x11:
  case 0x17:
  case 0x1d:
  case 0x2a:
switchD_00019178_caseD_5:
    uVar17 = 1;
    break;
  default:
    return 0x2002;
  case 0x27:
    uVar17 = 2;
  }
  puVar14 = param_1 + 0xaa;
  iVar10 = FUN_00055134(puVar14);
  if ((iVar10 == 0) || (*(char *)(param_2 + 0x880) < '\x01')) {
LAB_000191be:
    FUN_00055120(puVar14);
  }
  else {
    FUN_00055fbc(local_1fc);
    uVar11 = FUN_00055e70(puVar14,local_1fc);
    if (1 < uVar11) goto LAB_000191be;
  }
  uVar11 = (uint)*(char *)(param_2 + 0x880);
  switch(*(char *)(param_2 + 0x880)) {
  case '\0':
    if (*(int *)(param_2 + 0x868) == 0x2a) {
      *(undefined1 *)(param_1 + 0xa8) = 0;
      uVar18 = (uint)*(byte *)(param_2 + 3);
    }
    else {
      __src = (void *)(param_2 + 0x694);
      iVar10 = FUN_00055134(__src);
      if (iVar10 == 0) {
        *(undefined1 *)(param_1 + 0xa8) = 0;
        return 0x2007;
      }
      uVar18 = (uint)*(byte *)(param_2 + 0x862);
      if (uVar18 == 0) {
        return 0x2007;
      }
      memcpy(puVar14,__src,0x1d1);
      iVar10 = FUN_00056c58(__src,param_1 + 0x4a,0x10,param_1 + 0xa8);
      if (iVar10 < 0x3d) {
        puVar14 = param_1 + iVar10 + 0x49;
        do {
          puVar14 = puVar14 + 1;
          *puVar14 = 0xffffffff;
        } while (param_1 + 0x86 != puVar14);
      }
    }
    break;
  case '\x01':
  case '\x02':
  case '\x03':
  case '\x04':
  case '\x05':
  case '\x06':
    uVar18 = uVar11;
    break;
  case '\a':
  case '\f':
  case '\x0e':
    if (*(int *)(param_2 + 0x868) == 0x2a) {
      uVar18 = 8;
      goto LAB_00019598;
    }
    uVar18 = 8;
    local_220 = 0;
    local_224 = 0;
    goto LAB_0001925c;
  default:
    goto switchD_000191cc_caseD_8;
  case '\v':
    uVar18 = 7;
  }
  if (*(int *)(param_2 + 0x868) == 0x2a) {
LAB_00019598:
    FUN_0009735c(param_1[0x394],0x20,local_1fc);
    local_220 = uVar18;
    if (7 < (int)uVar18) {
      local_220 = 8;
    }
    if ((int)local_220 < (int)local_1fc[0]) {
      local_220 = local_1fc[0];
    }
    if (7 < (int)local_220) {
      local_220 = 8;
    }
    if ((*(int *)(param_2 + 0x868) == 0x2a) && (0 < *(int *)(param_2 + 8))) {
      uVar7 = *(int *)(param_2 + 8) * 0x18 + param_2;
      local_224 = 0;
      uVar11 = param_2;
LAB_000195ea:
      do {
        if (*(char *)(uVar11 + 0x14) == '\x01') {
          uVar18 = uVar18 - 1;
        }
        else if (*(char *)(uVar11 + 0x14) == '\x02') {
          if (*(char *)(uVar11 + 0x11) != '\0') {
            local_224 = local_224 + *(int *)(param_2 + 0x870);
          }
          uVar11 = uVar11 + 0x18;
          if (*(char *)(param_2 + 1) == '\x04') {
            local_224 = local_224 + 0x60;
          }
          if (uVar7 == uVar11) break;
          goto LAB_000195ea;
        }
        uVar11 = uVar11 + 0x18;
      } while (uVar7 != uVar11);
    }
    else {
      local_224 = 0;
    }
  }
  else {
    local_224 = 0;
    local_220 = 0;
  }
  if (7 < uVar18 - 1) {
switchD_000191cc_caseD_8:
    return 0x2007;
  }
  uVar11 = (uint)*(char *)(param_2 + 0x880);
LAB_0001925c:
  if (0xe < (int)uVar11) {
    return 0x2007;
  }
  puVar14 = param_1 + 0xd;
  param_1[0xc] = 0;
  FUN_000a8b30(puVar14,0xf4);
  iVar12 = (int)*(char *)(param_2 + 0x880);
  iVar10 = 0;
  if (iVar12 < 1) {
    if (*(int *)(param_2 + 0x868) == 0x2a) goto LAB_0001969e;
    iVar10 = FUN_00055134(param_2 + 0x694);
    bVar25 = false;
    if (iVar10 != 0) {
      bVar25 = false;
      FUN_00097db8(param_1[0x394],*(undefined1 *)(param_2 + 0x6a1),*(undefined1 *)(param_2 + 0x6a2),
                   *(undefined1 *)(param_2 + 0x6a3));
    }
  }
  else {
    if (*(int *)(param_2 + 0x868) == 0x2a) {
LAB_0001969e:
      uVar11 = *(uint *)(param_2 + 8);
      param_1[0x1ca] = param_2;
      if (0x3d < uVar11) goto LAB_000198d8;
      bVar25 = param_1[0x1b9] != uVar11;
      uVar7 = param_3 & 2;
      if (uVar7 != 0) {
        param_1[0x1b9] = uVar11;
      }
      *(undefined1 *)((int)param_1 + 0xe19) = 0;
      if (0 < *(int *)(param_2 + 8)) {
        puVar8 = param_1 + 0x1ba;
        puVar13 = puVar14;
        uVar11 = param_2;
        do {
          uVar16 = *(uint *)(uVar11 + 0xc);
          if (puVar13[0x3d] != uVar16) {
            bVar25 = true;
          }
          if ((char)*puVar8 != *(char *)(uVar11 + 0x14)) {
            bVar25 = true;
          }
          if (uVar7 != 0) {
            puVar13[0x3d] = uVar16;
            cVar6 = *(char *)(uVar11 + 0x14);
            *(char *)puVar8 = cVar6;
            if (uVar16 == 0x11) {
              bVar2 = *(byte *)((int)param_1 + 0xe19);
              if (cVar6 != '\0') {
                bVar2 = bVar2 | 1;
              }
              *(byte *)((int)param_1 + 0xe19) = bVar2;
            }
          }
          uVar16 = *puVar13;
          if (*(char *)(uVar11 + 0x10) != '\0') {
            uVar16 = uVar16 | 2;
          }
          *puVar13 = uVar16;
          if (*(char *)(uVar11 + 0x14) != '\0') {
            uVar16 = uVar16 | 0x10;
          }
          *puVar13 = uVar16;
          if (*(char *)(uVar11 + 0x12) != '\0') {
            uVar16 = uVar16 | 4;
          }
          *puVar13 = uVar16;
          if (*(char *)(uVar11 + 0x13) != '\0') {
            uVar16 = uVar16 | 8;
          }
          *puVar13 = uVar16;
          if (*(int *)(uVar11 + 0xc) == 0x12) {
            uVar16 = uVar16 | 0x20;
          }
          *puVar13 = uVar16;
          if (*(int *)(uVar11 + 0xc) == 0x12) {
            uVar16 = uVar16 | 0x2000;
          }
          *puVar13 = uVar16;
          if ((*(int *)(uVar11 + 0xc) == 0x11) && ((char)*puVar8 == '\0')) {
            *puVar13 = uVar16 | 0x40;
          }
          puVar8 = (uint *)((int)puVar8 + 1);
          puVar13 = puVar13 + 1;
          uVar11 = uVar11 + 0x18;
        } while ((int)((-0x6e8 - (int)param_1) + (int)puVar8) < *(int *)(param_2 + 8));
      }
      *(undefined1 *)(param_1 + 0x23b0) = 0;
      if (*(int *)(param_2 + 8) != 0) {
        *(undefined1 *)(param_1 + 0x23b0) = *(undefined1 *)(param_2 + 0x21);
      }
      if (uVar7 != 0) {
        param_1[*(int *)(param_2 + 8) + 0x4a] = 7;
      }
    }
    else {
      puVar13 = param_1 + 0x4a;
      while( true ) {
        iVar12 = (iVar12 + -1) * 7 + iVar10;
        iVar10 = iVar10 + 1;
        *puVar13 = *(uint *)(&DAT_000a9508 + iVar12 * 4);
        if (iVar10 == 7) break;
        iVar12 = (int)*(char *)(param_2 + 0x880);
        puVar13 = puVar13 + 1;
      }
      puVar13 = param_1 + 0x50;
      do {
        puVar13 = puVar13 + 1;
        *puVar13 = 0xffffffff;
      } while (param_1 + 0x86 != puVar13);
      bVar25 = false;
    }
    puVar5 = (undefined1 *)((int)param_1 + 0x259);
    uVar11 = 0;
    do {
      uVar7 = uVar11;
      *puVar5 = (char)uVar7;
      puVar5 = puVar5 + 1;
      uVar11 = uVar7 + 1;
    } while (uVar7 + 1 != uVar18);
    if (uVar18 != 8) {
      puVar13 = (uint *)(uVar7 + 0x259 + (int)param_1);
      do {
        puVar13 = (uint *)((int)puVar13 + 1);
        *(undefined1 *)puVar13 = 0xff;
      } while (puVar13 != param_1 + 0x98);
    }
    *(undefined1 *)(param_1 + 0xa8) = *(undefined1 *)(param_2 + 0x880);
  }
  uVar11 = *(uint *)(param_2 + 0x868);
  param_1[0x128] = (int)*(char *)(param_2 + 0x880);
  if (param_1[0x127] != uVar11) {
    if ((int)(param_3 << 0x1e) < 0) {
      param_1[0x127] = uVar11;
      uVar11 = *(uint *)(param_2 + 0x868);
      bVar25 = true;
    }
    else {
      bVar25 = true;
    }
  }
  if ((uVar11 == 0x27) && (uVar7 = *(uint *)(param_2 + 8), uVar7 != 0)) {
    if (uVar7 == param_1[10]) {
      iVar10 = *(int *)(param_2 + 0x86c);
      if (uVar7 * (byte)param_1[0x1d8] != iVar10) goto LAB_00019672;
    }
    else {
      iVar10 = *(int *)(param_2 + 0x86c);
LAB_00019672:
      bVar2 = FUN_000a8e38(iVar10);
      local_228 = (uint)bVar2;
      if (local_228 - 1 < 4) {
        uVar20 = local_228;
      }
    }
    if (*(byte *)((int)param_1 + 0x761) != local_228) {
      if ((int)(param_3 << 0x1e) < 0) goto LAB_000197d6;
      bVar25 = true;
    }
LAB_000197e4:
    FUN_000a9344(*(undefined4 *)(param_2 + 0x870),uVar20);
    if (extraout_r1 != 0) {
      return 0x2008;
    }
    uVar11 = *(uint *)(param_2 + 0x868);
  }
  else if (*(char *)((int)param_1 + 0x761) == '\x01') {
    uVar20 = 1;
  }
  else {
    if ((param_3 & 2) != 0) {
      uVar20 = 1;
      local_228._0_1_ = 1;
LAB_000197d6:
      bVar25 = true;
      *(char *)(param_1 + 0x1d8) = (char)uVar20;
      *(undefined1 *)((int)param_1 + 0x761) = (undefined1)local_228;
      goto LAB_000197e4;
    }
    bVar25 = true;
    uVar20 = 1;
  }
  local_228 = param_3 & 2;
  param_1[0x129] = 0;
  if (uVar11 == 0x27) {
    if ((char)param_1[0x1cc] != *(char *)(param_2 + 2)) {
      bVar25 = true;
    }
    if (local_228 != 0) {
      *(char *)(param_1 + 0x1cc) = *(char *)(param_2 + 2);
      uVar11 = *(uint *)(param_2 + 0x87c);
      param_1[300] = *(uint *)(param_2 + 0x878);
      if (param_1[0x12d] != uVar11) {
        bVar25 = true;
      }
      goto LAB_00019376;
    }
    uVar11 = *(uint *)(param_2 + 0x87c);
    param_1[300] = *(uint *)(param_2 + 0x878);
    if (param_1[0x12d] != uVar11) {
      bVar25 = true;
    }
  }
  else {
    uVar11 = *(uint *)(param_2 + 0x87c);
    if (param_1[0x12d] != uVar11) {
      bVar25 = true;
    }
    param_1[300] = *(uint *)(param_2 + 0x878);
    if (local_228 != 0) {
LAB_00019376:
      param_1[0x12d] = uVar11;
    }
  }
  uVar11 = param_1[0xc];
  if (*(char *)(param_2 + 0x885) != '\0') {
    uVar11 = uVar11 | 0x8000;
  }
  param_1[0xc] = uVar11;
  if (*(char *)(param_2 + 0x886) != '\0') {
    uVar11 = uVar11 | 0x20000;
  }
  param_1[0xc] = uVar11;
  if (*(char *)(param_2 + 0x885) == '\0') {
    *(undefined2 *)(param_1 + 0x1da) = 0;
  }
  else {
    *(undefined2 *)(param_1 + 0x1da) = 0x101;
    if (*(int *)(param_2 + 0x87c) != 0) {
      if ((uVar20 != 1) && ((uVar20 & 1) != 0)) {
        return 0x2008;
      }
      if (local_228 != 0) {
        uVar7 = FUN_000a90b0(param_1[0x12d],(char)param_1[0x1d8]);
        param_1[0x12d] = uVar7;
      }
    }
  }
  if (*(char *)(param_2 + 0x882) != '\0') {
    uVar11 = uVar11 | 1;
  }
  param_1[0xc] = uVar11;
  if (*(char *)(param_2 + 0x883) != '\0') {
    uVar11 = uVar11 | 2;
  }
  param_1[0xc] = uVar11;
  if (*(char *)(param_2 + 0x884) != '\0') {
    uVar11 = uVar11 | 4;
  }
  iVar10 = *(int *)(param_2 + 0x868);
  param_1[0xc] = uVar11;
  if (iVar10 == 0x27) {
    uVar7 = uVar11 | 0x10;
    param_1[0xc] = uVar7;
    *(undefined1 *)((int)param_1 + 0xe19) = 0;
    uVar11 = uVar11 | 0x8010;
    if (*(char *)(param_2 + 0x885) == '\0') {
      uVar11 = uVar7;
    }
    param_1[0xc] = uVar11;
    if (*(char *)(param_2 + 4) != '\0') {
      uVar11 = uVar11 | 0x10000;
    }
    param_1[0xc] = uVar11;
    if (*(char *)(param_2 + 2) != '\0') {
      uVar11 = uVar11 | 0x40000;
    }
    param_1[0xc] = uVar11;
    if (*(char *)((int)param_1 + 0xe1a) != '\0') {
      *(undefined1 *)((int)param_1 + 0xe19) = *(undefined1 *)(param_2 + 2);
    }
    iVar10 = *(int *)(param_2 + 0x868);
  }
  if (iVar10 == 0x17) {
    param_1[0xc] = uVar11 | 0x20;
    cVar6 = *(char *)(param_2 + 0x881);
    if (-1 < cVar6) {
      param_1[0xc] = uVar11 | 0x60;
      cVar6 = *(char *)(param_2 + 0x881);
      goto LAB_0001940c;
    }
LAB_0001947c:
    *(char *)(param_1 + 0x130) = cVar6;
  }
  else {
    if (-1 < *(char *)(param_2 + 0x881)) {
      uVar11 = uVar11 | 0x40;
    }
    if (iVar10 == 0x2a) {
      uVar7 = uVar11 | 0x100;
      param_1[0xc] = uVar7;
      if (*(char *)(param_2 + 0x14) != '\0') {
        uVar7 = uVar11 | 0x40100;
      }
      param_1[0xc] = uVar7;
      cVar6 = *(char *)(param_2 + 0x881);
    }
    else if (iVar10 == 0x8f) {
      param_1[0xc] = uVar11 | 0x90008;
      cVar6 = *(char *)(param_2 + 0x881);
    }
    else {
      param_1[0xc] = uVar11;
      if (iVar10 == 0x92) {
        param_1[0xc] = uVar11 | 0xd0008;
        cVar6 = *(char *)(param_2 + 0x881);
      }
      else if ((iVar10 == 6) || (iVar10 == 0x14)) {
        param_1[0xc] = param_1[0xc] | 8;
        cVar6 = *(char *)(param_2 + 0x881);
      }
      else {
        cVar6 = *(char *)(param_2 + 0x881);
      }
    }
LAB_0001940c:
    if (cVar6 < '\0') goto LAB_0001947c;
    if ((*(char *)(param_2 + 0x880) < '\x01') ||
       (*(char *)(param_1 + 0x130) = cVar6, '\x01' < cVar6)) {
      return 0x2004;
    }
  }
  uVar11 = *(uint *)(param_2 + 0x86c);
  if ((param_1[10] == uVar11) &&
     (uVar20 = FUN_000a90b0(*(undefined4 *)(param_2 + 0x870),uVar20), param_1[0x12a] == uVar20)) {
    if (param_1[1] != uVar18) goto LAB_00019494;
    if ((int)(param_3 << 0x1f) < 0) {
      if (!bVar25) {
        return 0;
      }
      goto LAB_00019b64;
    }
  }
  else {
    if (local_228 != 0) {
      iVar10 = FUN_0002104c(param_1 + 6,*(undefined4 *)(param_2 + 0x870),
                            *(undefined1 *)(param_2 + 0x887),uVar11);
      if (iVar10 != 0) {
        return iVar10;
      }
      uVar20 = param_1[0x1d8];
      uVar11 = FUN_000a8e38(param_1[10],(char)uVar20);
      param_1[0x125] = uVar11;
      uVar20 = FUN_000a8e38(*(undefined4 *)(param_2 + 0x870),(char)uVar20);
      param_1[0x12a] = uVar20;
    }
LAB_00019494:
    if ((int)(param_3 << 0x1f) < 0) {
LAB_00019b64:
      *param_4 = '\x01';
      return 0;
    }
  }
  if (*(int *)(param_2 + 0x868) == 0x2a) {
    if ((char)param_1[0x1da] != '\0') {
      if (*(int *)(param_1[0x1ca] + 8) < 1) goto LAB_000198d8;
      puVar8 = param_1 + 0x1ba;
      puVar13 = param_1 + 0x49;
      puVar19 = (uint *)(*(int *)(param_1[0x1ca] + 8) + (int)puVar8);
      uVar20 = 0xffffffff;
      do {
        puVar13 = puVar13 + 1;
        if (*puVar13 - 0x10 < 3) {
          if ((int)uVar20 < 0) {
            uVar20 = (uint)(char)(byte)*puVar8;
          }
          else if ((byte)*puVar8 != 0 || uVar20 != (byte)*puVar8) goto LAB_000198d8;
        }
        puVar8 = (uint *)((int)puVar8 + 1);
      } while (puVar19 != puVar8);
      if ((int)uVar20 < 0) goto LAB_000198d8;
      uVar9 = (undefined1)uVar18;
      if (uVar20 == 3) {
        param_1[0xc] = param_1[0xc] | 0x8000000;
        if (*param_4 != '\0') {
          *(undefined1 *)((int)param_1 + 0x77a) = uVar9;
          goto LAB_000199fc;
        }
      }
      else if (*param_4 != '\0') {
        *(undefined1 *)((int)param_1 + 0x77a) = uVar9;
        if (uVar20 == 1) {
          uVar9 = 2;
        }
LAB_000199fc:
        local_1fc[0] = CONCAT13(local_1fc[0]._3_1_,0x201810);
        *(undefined1 *)(param_1 + 0x1df) = uVar9;
        param_1[0x1e7] = 0;
        bVar2 = *(byte *)(param_2 + 2);
        *(undefined2 *)(param_1 + 0x1e9) = 0x40;
        *(undefined1 *)((int)param_1 + 0x7a1) = *(undefined1 *)((int)local_1fc + (bVar2 - 1));
        if (*(char *)(param_2 + 2) == '\x01') {
          uVar9 = 0x40;
        }
        else {
          uVar9 = 0x20;
        }
        *(undefined1 *)((int)param_1 + 0x7a7) = uVar9;
        cVar6 = *(char *)(param_2 + 2);
        *(undefined1 *)((int)param_1 + 0x7ab) = 0x40;
        *(undefined1 *)((int)param_1 + 0x7ad) = 1;
        *(undefined1 *)(param_1 + 0x1de) = 1;
        if (cVar6 == '\x01') {
          uVar9 = 0xc;
        }
        else {
          uVar9 = 6;
        }
        *(bool *)((int)param_1 + 0x77d) = uVar20 == 3;
        *(undefined1 *)((int)param_1 + 0x7a9) = uVar9;
        *(bool *)((int)param_1 + 0x77e) = uVar20 == 3;
        goto LAB_000194bc;
      }
LAB_00019bb2:
      uVar20 = param_1[0x13c];
      if (uVar20 != 0) {
LAB_00019bbc:
        uVar20 = **(uint **)(uVar20 + 0x548);
        *(undefined2 *)(param_1 + 0x1dd) = 0x200;
        param_1[0x1dc] = uVar20;
        if ((*param_4 != '\0') && (0 < (int)param_1[1])) {
LAB_00019be0:
          iVar10 = 0;
          puVar14 = param_1 + 0x144;
          do {
            if ((param_1[0x127] - 0x17 & 0xffffffef) == 0) {
              uVar11 = puVar14[-8];
              *(uint *)(uVar11 + 0x534) = param_1[0x12a];
            }
            else {
              uVar18 = param_1[0x12a];
              uVar11 = puVar14[-8];
              uVar20 = uVar18 & ~((int)uVar18 >> 0x20);
              if ((int)uVar18 < 0) {
                uVar20 = uVar18 + 7;
              }
              *(int *)(uVar11 + 0x534) = (int)uVar20 >> 3;
            }
            puVar15 = (undefined4 *)*puVar14;
            *(undefined4 *)(uVar11 + 0x53c) = uVar17;
            iVar10 = iVar10 + 1;
            FUN_000a4c08(puVar15 + 1,*puVar15,0x300);
            uVar20 = *puVar14;
            *(undefined1 *)(uVar20 + 0x714) = 0xff;
            uVar11 = *puVar14;
            *(undefined4 *)(uVar20 + 0x710) = 0;
            *(undefined2 *)(uVar11 + 0x830) = 0x100;
            FUN_0001390c(uVar11 + 0xf6c);
            FUN_000971d4(param_1[0x394],2);
            FUN_00021a60(*puVar14 + 0xfa8,param_1 + 0x18c,uVar17,param_1[0x12a]);
            puVar14 = puVar14 + 1;
          } while (iVar10 < (int)param_1[1]);
        }
      }
      goto LAB_00019dea;
    }
    if (*param_4 == '\0') goto LAB_00019bb2;
  }
  else {
    if (*param_4 == '\0') goto LAB_00019bb2;
    if (*(int *)(param_2 + 0x868) == 0x27) {
      if ((*(char *)((int)param_1 + 0xe19) != '\0') && (*(char *)(param_2 + 2) != '\0')) {
        bVar25 = true;
        if ((char)param_1[0x1da] != '\0') {
          bVar25 = param_1[0x1d9] == 0;
        }
        FUN_00067568(param_1[0x385],bVar25,param_1[0x125],0x27);
        *(undefined1 *)(param_1 + 0x1de) = 1;
      }
    }
    else {
      *(undefined1 *)(param_1 + 0x1de) = 0;
    }
  }
LAB_000194bc:
  puVar13 = param_1 + 0x13b;
  uVar20 = 0;
  while( true ) {
    uVar7 = uVar20 + 1;
    uVar11 = FUN_00012748(uVar20);
    puVar13 = puVar13 + 1;
    *puVar13 = uVar11;
    if (uVar11 == 0) break;
    if (uVar7 == uVar18) {
      if ((param_1[0xc] & 0x300) == 0) {
        local_218 = 0x10;
      }
      else {
        local_218 = *(int *)(param_2 + 8);
        if (local_218 < 1) goto LAB_00019ef6;
      }
      puVar13 = param_1 + 0x49;
      iVar12 = 0;
      iVar10 = 0;
      goto LAB_00019550;
    }
    uVar20 = uVar7;
  }
LAB_000198d8:
  param_1[1] = 0;
  param_1[0x4a] = 7;
  FUN_000177cc(param_1);
  return 2;
  while (((uVar11 != 7 && (iVar12 = iVar12 + 1, iVar12 < local_218)) &&
         ((param_1[0xc] & 0x4370) == 0 || iVar10 < (int)uVar7))) {
LAB_00019550:
    puVar13 = puVar13 + 1;
    uVar11 = *puVar13;
    if ((uVar11 < 0x13) && ((1 << (uVar11 & 0xff) & 0x7000bU) != 0)) {
      switch(uVar11) {
      case 0:
      case 3:
      case 0x10:
      case 0x12:
        iVar21 = 1;
        break;
      case 1:
        iVar21 = 2;
        break;
      default:
        iVar21 = 0;
        break;
      case 0x11:
        if (*(char *)((int)param_1 + iVar12 + 0x6e8) == '\x01') {
          iVar21 = 1;
        }
        else {
          iVar21 = 2;
        }
      }
      uVar11 = param_1[iVar10 + 0x13c];
      uVar3 = FUN_000a8ab8(1,8);
      *(undefined4 *)(uVar11 + 0x548) = uVar3;
      uVar11 = param_1[iVar10 + 0x13c];
      if (*(int *)(uVar11 + 0x548) == 0) goto LAB_000198d8;
      if (iVar10 == 0) {
        uVar3 = FUN_0001288c(0);
        uVar18 = param_1[0x13c];
        *(undefined4 *)(uVar11 + 0x544) = uVar3;
        puVar15 = *(undefined4 **)(uVar18 + 0x548);
        uVar3 = FUN_000128b8(0);
        *puVar15 = uVar3;
        uVar11 = param_1[0x13c];
      }
      else {
        uVar3 = FUN_000a8ac4(0x5354,8);
        uVar18 = param_1[0x13c];
        *(undefined4 *)(uVar11 + 0x544) = uVar3;
        uVar11 = param_1[iVar10 + 0x13c];
        **(undefined4 **)(uVar11 + 0x548) = **(undefined4 **)(uVar18 + 0x548);
      }
      iVar4 = *(int *)(uVar11 + 0x544);
      if ((iVar4 == 0) || (piVar22 = *(int **)(uVar11 + 0x548), *piVar22 == 0)) goto LAB_000198d8;
      uVar18 = param_1[0x14c];
      *(int *)(uVar11 + 0x540) = iVar4;
      *(uint *)(uVar11 + 0x50c) = uVar18 + iVar10 * 0x1000;
      if (iVar21 == 2) {
        if (6 < iVar10) {
          return 0x2007;
        }
        uVar18 = param_1[iVar10 + 0x13d];
        uVar16 = param_1[0x14c];
        *(int **)(uVar18 + 0x548) = piVar22;
        piVar24 = *(int **)(uVar11 + 0x548);
        *(int *)(uVar18 + 0x544) = iVar4;
        iVar4 = *(int *)(uVar11 + 0x544);
        *piVar22 = *piVar24;
        *(uint *)(uVar18 + 0x50c) = iVar10 * 0x1000 + 0x1000 + uVar16;
        *(int *)(uVar18 + 0x540) = iVar4 + 0x878;
      }
      uVar11 = *puVar13;
      iVar10 = iVar10 + iVar21;
    }
  }
LAB_00019ef6:
  puVar13 = param_1 + 0x143;
  uVar11 = 0;
  do {
    uVar18 = uVar11 + 1;
    puVar15 = (undefined4 *)FUN_00012720(uVar11);
    puVar8 = puVar13 + 1;
    *puVar8 = (uint)puVar15;
    if (puVar15 == (undefined4 *)0x0) goto LAB_000198d8;
    uVar3 = FUN_00012770(uVar11);
    piVar22 = (int *)*puVar8;
    *puVar15 = uVar3;
    if (*piVar22 == 0) goto LAB_000198d8;
    uVar16 = param_1[0xc];
    if ((uVar16 & 0x4300) != 0) {
      iVar10 = FUN_00047d84();
      piVar22[0xc] = iVar10;
      piVar22 = (int *)*puVar8;
      if (piVar22[0xc] == 0) goto LAB_000198d8;
      uVar16 = param_1[0xc];
    }
    if ((uVar16 & 0x300) == 0) {
      FUN_00016d8c(puVar13[-7],piVar22 + 0xd,*(int *)(puVar13[-7] + 0x544) + 0x1170);
    }
    bVar25 = uVar20 != uVar11;
    puVar13 = puVar8;
    uVar11 = uVar18;
  } while (bVar25);
  uVar20 = param_1[0xc];
  if (((int)(uVar20 << 0x17) < 0) && (local_220 != 0)) {
    puVar13 = param_1 + 0x239f;
    uVar18 = 0;
    while( true ) {
      if (*puVar13 == 0) {
        uVar20 = FUN_00012808(uVar18);
        *puVar13 = uVar20;
        if (uVar20 == 0) goto LAB_000198d8;
      }
      if (uVar18 + 1 == local_220) break;
      puVar13 = puVar13 + 1;
      uVar18 = uVar18 + 1;
    }
    uVar20 = param_1[0xc];
  }
  if ((uVar20 & 0x300) != 0) {
    iVar10 = *(int *)(param_2 + 8);
    if (iVar10 < 1) {
      uVar18 = 0;
    }
    else {
      iVar12 = 0;
      uVar18 = 0;
      bVar25 = false;
      do {
        uVar20 = puVar14[0x3d];
        if (uVar20 == 0x11) {
          if (*(char *)((int)param_1 + iVar12 + 0x6e8) == '\x01') goto LAB_00019fc6;
          if ((int)(*puVar14 << 0x19) < 0) {
            uVar20 = 2;
            goto LAB_00019cda;
          }
          uVar20 = 2;
          bVar1 = bVar25;
LAB_00019cfa:
          iVar10 = 0;
          puVar13 = param_1 + uVar18 + 0x144;
          do {
            uVar11 = *puVar13;
            uVar16 = puVar14[0x142];
            uVar23 = iVar10 + 1;
            iVar21 = uVar16 + iVar10 * 4;
            iVar10 = 1;
            *(uint *)(uVar11 + 0x21bc) = uVar16;
            if (uVar16 != 0) {
              *(uint *)(iVar21 + 8) = uVar11 + 0xfac;
              *(uint *)(iVar21 + 0x10) = uVar11 + 0x1fac;
              *(uint *)(uVar16 + 4) = param_1[0x14d];
            }
            puVar13 = puVar13 + 1;
          } while (uVar23 < uVar20);
          iVar10 = uVar20 - 1;
          if (uVar20 == 0) {
            iVar10 = 0;
          }
          uVar11 = uVar18 + 1 + iVar10;
          if ((bVar1) &&
             (iVar21 = *(int *)(param_1[iVar10 + uVar18 + 0x13c] + 0x548), *(int *)(iVar21 + 4) == 0
             )) {
            uVar3 = FUN_000127e0();
            *(undefined4 *)(iVar21 + 4) = uVar3;
            if (*(int *)(*(int *)(param_1[iVar10 + uVar18 + 0x13c] + 0x548) + 4) == 0)
            goto LAB_000198d8;
          }
          iVar10 = uVar11 - uVar20;
          uVar20 = puVar14[0x3d];
          *(undefined4 *)(param_1[iVar10 + 0x144] + 0xf68) = 0x3039;
          if ((uVar20 == 0x11) && (*(char *)(param_2 + 0x14 + iVar12 * 0x18) != '\x01')) {
            *(char **)(param_1[iVar10 + 0x145] + 0xf68) = "rty/..//../prebuilt/common/usr/local/lib"
            ;
          }
          iVar10 = *(int *)(param_2 + 8);
          uVar18 = uVar11;
        }
        else if (uVar20 < 0x13) {
LAB_00019fc6:
          uVar20 = 0x7000bU >> (uVar20 & 0xff) & 1;
          if ((*puVar14 & 0x40) != 0) goto LAB_00019cda;
          if (uVar20 != 0) {
            uVar20 = 1;
            bVar1 = false;
            goto LAB_00019cfa;
          }
        }
        else if ((int)(*puVar14 << 0x19) < 0) {
          uVar20 = 0;
LAB_00019cda:
          if (puVar14[0x142] == 0) {
            uVar11 = FUN_000127b8();
            puVar14[0x142] = uVar11;
            if (uVar11 == 0) goto LAB_000198d8;
          }
          if (uVar20 != 0) {
            bVar25 = true;
            bVar1 = uVar20 == 2;
            goto LAB_00019cfa;
          }
          iVar10 = *(int *)(param_2 + 8);
          bVar25 = true;
        }
        iVar12 = iVar12 + 1;
        puVar14 = puVar14 + 1;
      } while (iVar12 < iVar10);
    }
  }
  if (*param_1 != uVar7) {
    *param_1 = uVar18;
  }
  if ((local_224 != 0) &&
     (iVar10 = FUN_000125f0(param_1 + 0x23b7,local_224 & 0xffff,1), iVar10 != 0)) goto LAB_000198d8;
  uVar20 = param_1[0x13c];
  param_1[1] = uVar7;
  param_1[0x1cd] = 0;
  if (uVar20 != 0) goto LAB_00019bbc;
  if (*param_4 != '\0') goto LAB_00019be0;
LAB_00019dea:
  param_1[0x12f] = param_1[0xc];
  if (*param_4 != '\0') {
    uVar20 = param_1[0x12d];
    if (uVar20 == 0) {
      uVar20 = param_1[0x125];
      uVar11 = param_1[0x12a];
    }
    else {
      uVar11 = FUN_000a90b0(param_1[0x12a] * uVar20,param_1[0x125]);
    }
    iVar10 = FUN_00048708(param_1[0x2399],uVar11,uVar20,*param_1);
    if (iVar10 != 0) goto LAB_000198d8;
  }
  if (*(int *)(param_2 + 0x868) == 0x2a) {
    FUN_00096b34(param_1[0x395],5);
    FUN_000965f0(param_1[0x395],0x72148300);
  }
  return 0;
}
