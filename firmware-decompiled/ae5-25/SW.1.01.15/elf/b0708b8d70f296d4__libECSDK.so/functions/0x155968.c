// 功能：实现 mDNS_vsnprintf：处理相关业务逻辑；调用 mDNS_snprintf、size、ConvertDomainLabelToCString_withescape，使用字符串 "<<UNKNOWN FORMAT CONVERSION CODE %%%c>>"，并访问全局量 LAB_001559b2，按多分支选择处理路径。
// 名称：mDNS_vsnprintf
// 地址：0x155968
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

uint mDNS_vsnprintf(byte *param_1,int param_2,byte *param_3,uint *param_4)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  uint *puVar6;
  uint uVar7;
  byte bVar8;
  byte *pbVar9;
  uint uVar10;
  byte *pbVar11;
  char cVar12;
  byte *pbVar13;
  byte bVar14;
  uint uVar15;
  int *piVar16;
  uint uVar17;
  int iVar18;
  uint uVar19;
  byte *pbVar20;
  uint uVar21;
  byte *pbVar22;
  uint uVar23;
  char *pcVar24;
  uint uVar25;
  uint uVar26;
  uint *local_298;
  uint local_294;
  int local_28c;
  int local_280;
  uint local_260;
  undefined1 auStack_254 [256];
  byte local_154;
  byte abStack_153 [253];
  byte abStack_56 [44];
  byte local_2a [6];

  if (param_2 == 0) {
    return 0;
  }
  uVar23 = param_2 - 1;
  uVar17 = uVar23;
  if (uVar23 != 0) {
    bVar8 = *param_3;
    if (bVar8 != 0) {
      uVar17 = 0;
      local_298 = param_4;
LAB_001559b2:
      if (bVar8 == 0x25) {
        uVar15 = (uint)param_3[1];
        bVar8 = 0;
        cVar12 = '\0';
        iVar18 = 0;
        uVar21 = 0;
        iVar4 = 0;
        pbVar9 = param_3 + 1;
        if (uVar15 == 0x2d) goto LAB_00155a02;
        do {
          if (uVar15 == 0x2b) {
            iVar4 = 1;
            param_3 = pbVar9;
          }
          else if (uVar15 == 0x20) {
            bVar8 = 0x20;
            param_3 = pbVar9;
          }
          else {
            if (uVar15 == 0x23) {
              cVar12 = cVar12 + '\x01';
            }
            else {
              if (uVar15 != 0x30) goto LAB_00155a28;
              iVar18 = 1;
            }
            param_3 = pbVar9;
          }
          while( true ) {
            uVar15 = (uint)param_3[1];
            pbVar9 = param_3 + 1;
            if (uVar15 != 0x2d) break;
LAB_00155a02:
            uVar21 = 1;
            param_3 = pbVar9;
          }
        } while( true );
      }
      uVar17 = uVar17 + 1;
      *param_1 = bVar8;
      param_1 = param_1 + 1;
      if (uVar17 < uVar23) {
        pbVar9 = param_3;
        goto LAB_001559a4;
      }
      goto LAB_00155a0c;
    }
    uVar17 = 0;
  }
LAB_00155a0c:
  *param_1 = 0;
  return uVar17;
LAB_00155a28:
  if (uVar15 == 0x2a) {
    uVar15 = (uint)pbVar9[1];
    uVar19 = *local_298;
    local_298 = local_298 + 1;
    pbVar9 = param_3 + 2;
    if ((int)uVar19 < 0) {
      uVar19 = -uVar19;
      uVar21 = 1;
    }
  }
  else if (uVar15 - 0x30 < 10) {
    uVar19 = 0;
    do {
      iVar5 = uVar15 + uVar19 * 10;
      pbVar9 = pbVar9 + 1;
      uVar15 = (uint)*pbVar9;
      uVar19 = iVar5 - 0x30;
    } while (uVar15 - 0x30 < 10);
  }
  else {
    uVar19 = 0;
  }
  if (uVar15 == 0x2e) {
    uVar15 = (uint)pbVar9[1];
    if (uVar15 == 0x2a) {
      pbVar9 = pbVar9 + 2;
      uVar15 = (uint)*pbVar9;
      local_294 = *local_298;
      local_298 = local_298 + 1;
      local_28c = 1;
    }
    else {
      pbVar9 = pbVar9 + 1;
      if (uVar15 - 0x30 < 10) {
        local_294 = 0;
        do {
          iVar5 = uVar15 + local_294 * 10;
          pbVar9 = pbVar9 + 1;
          uVar15 = (uint)*pbVar9;
          local_294 = iVar5 - 0x30;
        } while (uVar15 - 0x30 < 10);
        local_28c = 1;
      }
      else {
        local_294 = 0;
        local_28c = 1;
      }
    }
  }
  else {
    local_294 = 0;
    local_28c = 0;
  }
  local_280 = 0;
  bVar3 = (byte)(iVar4 << 1);
  bVar2 = (byte)uVar21 | bVar3;
  bVar1 = (byte)(local_28c << 3);
  local_260 = (uint)(bVar2 | bVar1);
  if (uVar21 != 0) {
    iVar18 = 0;
  }
LAB_00155a88:
  bVar14 = (byte)uVar15;
  pbVar22 = param_1;
  switch(uVar15) {
  case 0x25:
    goto switchD_00155a94_caseD_25;
  default:
    pbVar20 = &local_154;
    uVar7 = mDNS_snprintf(pbVar20,300,"<<UNKNOWN FORMAT CONVERSION CODE %%%c>>",uVar15);
    goto LAB_00155cb6;
  case 0x4c:
  case 0x6c:
    bVar14 = pbVar9[1];
    goto LAB_00155f76;
  case 0x58:
    pcVar24 = "0123456789ABCDEF";
    break;
  case 0x61:
    piVar16 = (int *)*local_298;
    local_298 = local_298 + 1;
    if (piVar16 == (int *)0x0) {
      uVar7 = 8;
      pbVar20 = (byte *)0x361fdc;
      goto LAB_00155c5c;
    }
    if (cVar12 == '\0') {
      if (local_294 == 6) {
        pbVar20 = &local_154;
        uVar7 = mDNS_snprintf(pbVar20,300,"%02X:%02X:%02X:%02X:%02X:%02X",(char)*piVar16,
                              *(undefined1 *)((int)piVar16 + 1),*(undefined1 *)((int)piVar16 + 2),
                              *(undefined1 *)((int)piVar16 + 3),(char)piVar16[1],
                              *(undefined1 *)((int)piVar16 + 5));
        goto LAB_00155c5c;
      }
      if (local_294 != 0x10) {
        if (local_294 == 4) goto LAB_00156282;
        pbVar20 = &local_154;
        uVar7 = mDNS_snprintf(pbVar20,300,"%s",
                              "<< ERROR: Must specify address size (i.e. %.4a=IPv4, %.6a=Ethernet, %.16a=IPv6) >>"
                             );
        goto LAB_00155c5c;
      }
    }
    else {
      if (*piVar16 == 4) {
        piVar16 = piVar16 + 1;
LAB_00156282:
        pbVar20 = &local_154;
        uVar7 = mDNS_snprintf(pbVar20,300,"%d.%d.%d.%d",(char)*piVar16,
                              *(undefined1 *)((int)piVar16 + 1),*(undefined1 *)((int)piVar16 + 2),
                              *(undefined1 *)((int)piVar16 + 3));
        goto LAB_00155c5c;
      }
      if (*piVar16 != 6) {
        pbVar20 = &local_154;
        uVar7 = mDNS_snprintf(pbVar20,300,&DAT_002beac8);
        goto LAB_00155c5c;
      }
      piVar16 = piVar16 + 1;
    }
    pbVar20 = &local_154;
    uVar7 = mDNS_snprintf(pbVar20,300,
                          "%02X%02X:%02X%02X:%02X%02X:%02X%02X:%02X%02X:%02X%02X:%02X%02X:%02X%02X",
                          (char)*piVar16,*(undefined1 *)((int)piVar16 + 1),
                          *(undefined1 *)((int)piVar16 + 2),*(undefined1 *)((int)piVar16 + 3),
                          (char)piVar16[1],*(undefined1 *)((int)piVar16 + 5),
                          *(undefined1 *)((int)piVar16 + 6),*(undefined1 *)((int)piVar16 + 7),
                          (char)piVar16[2],*(undefined1 *)((int)piVar16 + 9),
                          *(undefined1 *)((int)piVar16 + 10),*(undefined1 *)((int)piVar16 + 0xb),
                          (char)piVar16[3],*(undefined1 *)((int)piVar16 + 0xd),
                          *(undefined1 *)((int)piVar16 + 0xe),*(undefined1 *)((int)piVar16 + 0xf));
    goto LAB_00155c5c;
  case 99:
    pbVar20 = local_2a + 1;
    uVar7 = 1;
    local_2a[1] = (char)*local_298;
    local_298 = local_298 + 1;
    goto LAB_00155c5c;
  case 100:
  case 0x69:
    uVar15 = *local_298;
    bVar1 = bVar2 | bVar1 | (byte)(iVar18 << 2) | (byte)(local_280 << 4);
    if ((int)((uint)bVar1 << 0x1b) < 0) {
      uVar15 = (uint)(short)uVar15;
    }
    if ((int)uVar15 < 0) {
      uVar15 = -uVar15;
      bVar8 = 0x2d;
    }
    else if (bVar3 != 0) {
      bVar8 = 0x2b;
    }
    goto LAB_00155eec;
  case 0x68:
    bVar14 = pbVar9[1];
    local_280 = 1;
LAB_00155f76:
    uVar15 = (uint)bVar14;
    pbVar9 = pbVar9 + 1;
    goto LAB_00155a88;
  case 0x6e:
    if ((int)((uint)(byte)(bVar2 | bVar1 | (byte)(iVar18 << 2) | (byte)(local_280 << 4)) << 0x1b) <
        0) {
      *(short *)*local_298 = (short)uVar17;
    }
    else {
      *(uint *)*local_298 = uVar17;
    }
    local_298 = local_298 + 1;
    goto LAB_001559a4;
  case 0x6f:
    puVar6 = local_298 + 1;
    uVar26 = *local_298;
    bVar8 = (byte)(iVar18 << 2);
    uVar15 = (uint)(byte)(bVar2 | bVar1 | bVar8 | (byte)(local_280 << 4));
    if ((int)(uVar15 << 0x1b) < 0) {
      uVar26 = uVar26 & 0xffff;
    }
    if ((int)(uVar15 << 0x1c) < 0) {
LAB_001560d2:
      uVar7 = local_294;
      if (0x12a < local_294) {
        uVar7 = 299;
      }
      if (uVar26 == 0) {
        pbVar20 = local_2a + 2;
        local_294 = 0;
        goto LAB_00155e70;
      }
    }
    else {
      if (bVar8 != 0) {
        local_294 = uVar19;
      }
      if (local_294 != 0) goto LAB_001560d2;
      uVar7 = 1;
      pbVar20 = local_2a + 2;
      local_294 = 0;
      if (uVar26 == 0) goto LAB_00155e78;
    }
    pbVar11 = local_2a + 2;
    uVar15 = 0;
    while( true ) {
      uVar10 = uVar26 & 7;
      uVar26 = uVar26 >> 3;
      iVar4 = uVar10 + 0x30;
      pbVar20 = pbVar11 + -1;
      local_294 = uVar15 + 1;
      pbVar11[-1] = (byte)iVar4;
      if (uVar26 == 0) break;
      pbVar11 = pbVar20;
      uVar15 = local_294;
    }
    if (((cVar12 != '\0') && (local_294 != 0)) && (iVar4 != 0x30)) {
      local_294 = uVar15 + 2;
      pbVar11[-2] = 0x30;
      pbVar20 = pbVar11 + -2;
    }
LAB_00155e70:
    uVar15 = local_294;
    if (uVar7 <= local_294) goto LAB_001561ca;
LAB_00155e78:
    pbVar11 = pbVar20 + (local_294 - uVar7);
    do {
      pbVar20 = pbVar20 + -1;
      *pbVar20 = 0x30;
      local_298 = puVar6;
    } while (pbVar20 != pbVar11);
    goto LAB_00155c5c;
  case 0x70:
    local_294 = 8;
    local_28c = 1;
    pcVar24 = "0123456789ABCDEF";
    break;
  case 0x73:
    pbVar20 = (byte *)*local_298;
    puVar6 = local_298 + 1;
    if (pbVar20 == (byte *)0x0) {
      pbVar20 = (byte *)0x361fd0;
      uVar15 = 8;
      goto LAB_00155d76;
    }
    if (cVar12 == '\x01') {
      bVar8 = *pbVar20;
      pbVar20 = pbVar20 + 1;
      uVar15 = (uint)bVar8;
      goto LAB_00155d76;
    }
    if (cVar12 == '\0') {
      if (-1 < (int)((local_260 | iVar18 << 2) << 0x1c)) {
        uVar7 = 0;
        pbVar11 = pbVar20;
        local_298 = puVar6;
        if (*pbVar20 != 0) goto LAB_001562b2;
        goto LAB_00155c5c;
      }
      if (local_294 == 0) goto LAB_0015631c;
      pbVar11 = pbVar20;
      uVar15 = 0;
      if (*pbVar20 != 0) goto LAB_0015619a;
      uVar7 = 0;
      local_298 = puVar6;
      goto LAB_00155c5c;
    }
    if (cVar12 != '\x02') {
      uVar15 = 0;
      goto LAB_00155d76;
    }
    uVar15 = (uint)*pbVar20;
    if (uVar15 == 0) {
      pbVar11 = abStack_153;
      local_154 = 0x2e;
      uVar15 = (uint)*pbVar20;
      if (uVar15 == 0) goto LAB_00155d72;
      pbVar13 = (byte *)0x12b;
      pbVar11 = abStack_153;
    }
    else {
      pbVar13 = (byte *)0x12c;
      pbVar11 = &local_154;
    }
    if (0x3f < uVar15) goto LAB_001562cc;
    if (abStack_56 <= pbVar11 + uVar15) goto LAB_001562dc;
    pbVar13 = local_2a + (2 - (int)pbVar11);
    goto LAB_00155d44;
  case 0x75:
    uVar15 = *local_298;
    bVar1 = bVar2 | bVar1 | (byte)(iVar18 << 2);
    if (local_280 == 0) {
      bVar8 = 0;
    }
    else {
      uVar15 = uVar15 & 0xffff;
      bVar8 = 0;
    }
LAB_00155eec:
    local_298 = local_298 + 1;
    if ((int)((uint)bVar1 << 0x1c) < 0) {
LAB_001560b4:
      uVar7 = local_294;
      if (0x12a < local_294) {
        uVar7 = 299;
      }
      if (uVar15 == 0) {
        pbVar20 = local_2a + 2;
        local_294 = 0;
        goto LAB_00155f46;
      }
    }
    else {
      if ((int)((uint)bVar1 << 0x1d) < 0) {
        if (bVar8 == 0) {
          local_294 = uVar19;
        }
        else {
          local_294 = uVar19 - 1;
        }
      }
      if (local_294 != 0) goto LAB_001560b4;
      pbVar20 = local_2a + 2;
      uVar7 = 1;
      if (uVar15 == 0) goto LAB_00155f4e;
      uVar7 = 1;
    }
    pbVar20 = local_2a + 2;
    local_294 = 0;
    do {
      local_294 = local_294 + 1;
      uVar26 = uVar15 / 10;
      pbVar20 = pbVar20 + -1;
      *pbVar20 = (char)uVar15 + (char)uVar26 * -10 + 0x30;
      uVar15 = uVar26;
    } while (uVar26 != 0);
LAB_00155f46:
    if (local_294 < uVar7) {
LAB_00155f4e:
      pbVar11 = pbVar20 + (local_294 - uVar7);
      do {
        pbVar20 = pbVar20 + -1;
        *pbVar20 = 0x30;
        local_294 = uVar7;
      } while (pbVar20 != pbVar11);
    }
    uVar7 = local_294;
    if (bVar8 != 0) {
      pbVar20[-1] = bVar8;
      pbVar20 = pbVar20 + -1;
      uVar7 = local_294 + 1;
    }
    goto LAB_00155c5c;
  case 0x78:
    pcVar24 = "0123456789abcdef";
  }
  puVar6 = local_298 + 1;
  uVar7 = *local_298;
  uVar15 = (uint)(byte)(bVar2 | (byte)(iVar18 << 2) | (byte)(local_28c << 3) |
                       (byte)(local_280 << 4));
  if ((int)(uVar15 << 0x1b) < 0) {
    uVar7 = uVar7 & 0xffff;
  }
  if ((int)(uVar15 << 0x1c) < 0) {
LAB_0015609a:
    uVar15 = local_294;
    if (0x12a < local_294) {
      uVar15 = 299;
    }
    if (uVar7 == 0) {
      pbVar20 = local_2a + 2;
      local_294 = 0;
      goto LAB_00155c34;
    }
  }
  else {
    if ((int)(uVar15 << 0x1d) < 0) {
      if (cVar12 == '\0') {
        local_294 = uVar19;
      }
      else {
        local_294 = uVar19 - 2;
      }
    }
    if (local_294 != 0) goto LAB_0015609a;
    pbVar20 = local_2a + 2;
    uVar15 = 1;
    if (uVar7 == 0) goto LAB_00155c3c;
    uVar15 = 1;
  }
  pbVar20 = local_2a + 2;
  local_294 = 0;
  do {
    uVar26 = uVar7 & 0xf;
    uVar7 = uVar7 >> 4;
    local_294 = local_294 + 1;
    pbVar20 = pbVar20 + -1;
    *pbVar20 = pcVar24[uVar26];
  } while (uVar7 != 0);
LAB_00155c34:
  if (local_294 < uVar15) {
LAB_00155c3c:
    pbVar11 = pbVar20 + (local_294 - uVar15);
    do {
      pbVar20 = pbVar20 + -1;
      *pbVar20 = 0x30;
      local_294 = uVar15;
    } while (pbVar11 != pbVar20);
  }
  uVar7 = local_294;
  local_298 = puVar6;
  if (cVar12 != '\0') {
    pbVar20[-1] = bVar14;
    pbVar20[-2] = 0x30;
    pbVar20 = pbVar20 + -2;
    uVar7 = local_294 + 2;
  }
  goto LAB_00155c5c;
  while( true ) {
    if (0x3f < uVar15) goto LAB_001562cc;
    if (abStack_56 <= pbVar11 + uVar15) break;
LAB_00155d44:
    ConvertDomainLabelToCString_withescape(pbVar20,auStack_254,0x5c);
    iVar5 = mDNS_snprintf(pbVar11,pbVar13,&DAT_002beba8,auStack_254);
    pbVar11 = pbVar11 + iVar5;
    pbVar20 = pbVar20 + *pbVar20 + 1;
    pbVar13 = local_2a + (2 - (int)pbVar11);
    uVar15 = (uint)*pbVar20;
    if (uVar15 == 0) goto LAB_00155d72;
  }
LAB_001562dc:
  iVar5 = mDNS_snprintf(pbVar11,pbVar13,"<<NAME TOO LONG>>");
  pbVar11 = pbVar11 + iVar5;
LAB_00155d72:
  uVar15 = (int)pbVar11 - (int)&local_154;
  pbVar20 = &local_154;
LAB_00155d76:
  uVar7 = uVar15;
  local_298 = puVar6;
  if (((int)((uVar21 | iVar4 << 1 | iVar18 << 2 | local_28c << 3) << 0x1c) < 0) &&
     (local_294 < uVar15)) {
    if (local_294 != 0) {
      pbVar11 = pbVar20 + local_294;
      uVar7 = local_294;
      if ((pbVar20[local_294] & 0xc0) == 0x80) {
        do {
          uVar7 = uVar7 - 1;
          if (uVar7 == 0) break;
          pbVar11 = pbVar11 + -1;
        } while ((*pbVar11 & 0xc0) == 0x80);
        goto LAB_00155c5c;
      }
    }
LAB_0015631c:
    uVar7 = local_294;
    local_298 = puVar6;
  }
  goto LAB_00155c5c;
LAB_001562cc:
  iVar5 = mDNS_snprintf(pbVar11,pbVar13,"<<INVALID LABEL LENGTH %u>>");
  pbVar11 = pbVar11 + iVar5;
  goto LAB_00155d72;
LAB_0015619a:
  uVar7 = uVar15 + 1;
  if (local_294 == uVar7) goto code_r0x001561a2;
  pbVar11 = pbVar11 + 1;
  if (*pbVar11 == 0) goto LAB_001561a4;
  uVar15 = uVar7;
  goto LAB_0015619a;
code_r0x001561a2:
  uVar7 = local_294;
LAB_001561a4:
  pbVar11 = pbVar20 + uVar15;
  if ((pbVar20[uVar15] & 0xc0) != 0x80) {
    uVar26 = uVar7 - 1;
    uVar10 = (uint)pbVar20[uVar26];
    uVar25 = uVar10 & 0xc0;
    uVar15 = uVar7;
LAB_001562f4:
    if (uVar25 == 0xc0) {
      uVar15 = uVar26;
      if ((uVar7 - uVar26 < 7) && (((int)uVar10 >> ((7 - uVar7) + uVar26 & 0xff) & 0xffU) == 0xfe))
      {
        uVar15 = uVar7;
      }
    }
    else {
    }
    goto LAB_00155d76;
  }
  while( true ) {
    uVar26 = uVar15 - 1;
    if (uVar15 == 0) break;
    pbVar11 = pbVar11 + -1;
    uVar10 = (uint)*pbVar11;
    uVar25 = uVar10 & 0xc0;
    if (uVar25 != 0x80) goto LAB_001562f4;
    uVar15 = uVar26;
  }
LAB_001561ca:
  uVar7 = uVar15;
  local_298 = local_298 + 1;
  goto LAB_00155c5c;
LAB_001562b2:
  do {
    pbVar11 = pbVar11 + 1;
    uVar15 = (int)pbVar11 - (int)pbVar20;
  } while (*pbVar11 != 0);
  goto LAB_00155d76;
switchD_00155a94_caseD_25:
  bVar14 = 0x25;
  pbVar20 = local_2a + 2;
  uVar7 = 0;
LAB_00155cb6:
  uVar17 = uVar17 + 1;
  *param_1 = bVar14;
  pbVar22 = param_1 + 1;
  if (uVar23 <= uVar17) goto LAB_00155b42;
LAB_00155c5c:
  if ((uVar7 < uVar19) && (-1 < (int)(uVar21 << 0x1f))) {
    pbVar13 = pbVar22 + (uVar19 - uVar7);
    pbVar11 = pbVar22;
    do {
      uVar17 = uVar17 + 1;
      pbVar22 = pbVar11 + 1;
      *pbVar11 = 0x20;
      uVar19 = uVar19 - 1;
      if (uVar23 <= uVar17) {
        param_1 = pbVar22;
        goto LAB_00155a0c;
      }
      pbVar11 = pbVar22;
    } while (pbVar13 != pbVar22);
  }
  uVar15 = uVar23 - uVar17;
  param_1 = pbVar22;
  if (uVar15 < uVar7) {
    if (uVar15 == 0) goto LAB_0015603e;
    pbVar11 = pbVar20 + uVar15;
    uVar7 = uVar15;
    if ((pbVar20[uVar15] & 0xc0) == 0x80) {
      do {
        uVar7 = uVar7 - 1;
        if (uVar7 == 0) goto LAB_00156096;
        pbVar11 = pbVar11 + -1;
      } while ((*pbVar11 & 0xc0) == 0x80);
      goto LAB_00156028;
    }
    uVar17 = uVar23;
  }
  else {
    if (uVar7 == 0) {
LAB_00156096:
      uVar15 = uVar7;
      goto LAB_0015603e;
    }
LAB_00156028:
    uVar15 = uVar7;
    uVar17 = uVar17 + uVar7;
  }
  pbVar20 = pbVar20 + -1;
  pbVar11 = pbVar22;
  do {
    pbVar20 = pbVar20 + 1;
    param_1 = pbVar11 + 1;
    *pbVar11 = *pbVar20;
    pbVar11 = param_1;
  } while ((uint)((int)param_1 - (int)pbVar22) < uVar15);
LAB_0015603e:
  if (uVar23 <= uVar17) {
    pbVar22 = param_1;
    goto LAB_00155b42;
  }
  if (uVar15 < uVar19) {
    uVar17 = uVar17 + 1;
    *param_1 = 0x20;
    pbVar22 = param_1 + 1;
    if (uVar23 <= uVar17) goto LAB_00155b42;
    param_1 = param_1 + (uVar19 - uVar15);
    pbVar20 = pbVar22;
    while (param_1 != pbVar20) {
      uVar17 = uVar17 + 1;
      *pbVar20 = 0x20;
      pbVar22 = pbVar20 + 1;
      pbVar20 = pbVar20 + 1;
      if (uVar23 <= uVar17) goto LAB_00155b42;
    }
  }
LAB_001559a4:
  bVar8 = pbVar9[1];
  param_3 = pbVar9 + 1;
  pbVar22 = param_1;
  if (bVar8 == 0) goto LAB_00155b42;
  goto LAB_001559b2;
LAB_00155b42:
  param_1 = pbVar22;
  goto LAB_00155a0c;
}
