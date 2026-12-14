// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_000235a0、strrchr、strlen、__ctype_b_loc、FUN_00018790，使用字符串 "warning: skipped "../" path component(s) in …"，并访问全局量 DAT_000c18ac，根据条件分支处理。
// 名称：FUN_000239ec
// 地址：0x239ec
// 组件：unzip
// 反编译器：Ghidra 12.2

uint FUN_000239ec(uint param_1)

{
  ushort uVar1;
  bool bVar2;
  code *pcVar3;
  int iVar4;
  char *pcVar5;
  size_t sVar6;
  ushort **ppuVar7;
  uint uVar8;
  undefined2 *puVar9;
  undefined2 *puVar10;
  uint uVar11;
  undefined2 *puVar12;
  byte *pbVar13;
  undefined2 local_1028;
  char local_1026;

  if ((*(byte *)(DAT_000c18ac + 0x18) & 0x20) != 0) {
    return 0x1100;
  }
  if (DAT_00041800 == 0) {
    DAT_00041878 = 1;
    DAT_000d2b14 = DAT_00041800;
    if (param_1 != 0) {
LAB_00023b5e:
      DAT_00041878 = 1;
      param_1 = (uint)(DAT_000d1a04 == '/');
    }
  }
  else {
    if (param_1 != 0) {
      DAT_000d2b14 = *(byte *)(DAT_000c18ac + 0x18) & 0x20;
      goto LAB_00023b5e;
    }
    DAT_00041878 = 0;
    DAT_000d2b14 = 0;
  }
  DAT_000d2b18 = param_1;
  iVar4 = FUN_000235a0(0,1);
  if (iVar4 == 0xa00) {
    return 0xa00;
  }
  local_1028 = (ushort)local_1028._1_1_ << 8;
  if (DAT_00041808 == 0) {
LAB_00023c28:
    pbVar13 = (byte *)&DAT_000d1a04;
  }
  else {
    pcVar5 = strrchr(&DAT_000d1a04,0x2f);
    pbVar13 = (byte *)(pcVar5 + 1);
    if (pcVar5 == (char *)0x0) goto LAB_00023c28;
  }
  uVar8 = (uint)*pbVar13;
  if (uVar8 == 0) {
    sVar6 = strlen(&DAT_000d1a04);
    uVar11 = 0;
    uVar8 = 0;
    if (*(char *)((int)&DAT_000d1a00 + sVar6 + 3) != '/') goto LAB_00023b1a;
  }
  else {
    uVar11 = 0;
    puVar12 = (undefined2 *)0x0;
    bVar2 = false;
    puVar10 = &local_1028;
    pbVar13 = pbVar13 + 1;
    do {
      while (uVar8 != 0x2f) {
        if (uVar8 == 0x3b) {
          *(undefined1 *)puVar10 = 0x3b;
          puVar9 = (undefined2 *)((int)puVar10 + 1);
          puVar12 = puVar10;
        }
        else if (((DAT_0004184c != 0) ||
                 (ppuVar7 = __ctype_b_loc(), (int)((uint)(*ppuVar7)[uVar8] << 0x11) < 0)) ||
                (puVar9 = puVar10, uVar8 - 0x80 < 0x7f)) {
          puVar9 = (undefined2 *)((int)puVar10 + 1);
          *(char *)puVar10 = (char)uVar8;
        }
LAB_00023aac:
        uVar8 = (uint)*pbVar13;
        puVar10 = puVar9;
        pbVar13 = pbVar13 + 1;
        if (uVar8 == 0) goto LAB_00023ada;
      }
      *(undefined1 *)puVar10 = 0;
      if (((char)local_1028 == '.') && (local_1028._1_1_ == '\0')) {
        local_1028 = 0;
      }
      else if ((DAT_00041848 == 0) &&
              ((((char)local_1028 == '.' && (local_1028._1_1_ == '.')) && (local_1026 == '\0')))) {
        local_1028 = 0x2e00;
        bVar2 = true;
      }
      else {
        if ((char)local_1028 == '\0') {
          puVar9 = &local_1028;
          puVar12 = (undefined2 *)0x0;
          goto LAB_00023aac;
        }
        uVar11 = FUN_000235a0(&local_1028,2);
        if (0x100 < (uVar11 & 0x7f00)) {
          return uVar11;
        }
      }
      uVar8 = (uint)*pbVar13;
      puVar9 = &local_1028;
      puVar12 = (undefined2 *)0x0;
      puVar10 = puVar9;
      pbVar13 = pbVar13 + 1;
    } while (uVar8 != 0);
LAB_00023ada:
    pcVar3 = DAT_000d2aec;
    if ((bVar2) && (DAT_00041820 == 0)) {
      pcVar5 = (char *)FUN_00018790(&DAT_000d1a04,&DAT_000c98b0,0x4000);
      iVar4 = sprintf((char *)&DAT_000c18b0,"warning:  skipped \"../\" path component(s) in %s\n",
                      pcVar5);
      (*pcVar3)(&DAT_000417e0,&DAT_000c18b0,iVar4,0);
      if ((uVar11 & 0xffff80ff) == 0) {
        uVar11 = uVar11 & 0x7f00 | 1;
      }
    }
    sVar6 = strlen(&DAT_000d1a04);
    if (*(char *)((int)&DAT_000d1a00 + sVar6 + 3) != '/') {
      *(undefined1 *)puVar9 = 0;
      uVar8 = uVar11;
      if ((DAT_00041838 == 0 && puVar12 != (undefined2 *)0x0) &&
         (uVar11 = (uint)*(byte *)((int)puVar12 + 1), uVar11 != 0)) {
        ppuVar7 = __ctype_b_loc();
        pbVar13 = (byte *)((int)puVar12 + 1);
        uVar1 = (*ppuVar7)[uVar11];
        while ((int)((uint)uVar1 << 0x14) < 0) {
          pbVar13 = pbVar13 + 1;
          uVar11 = (uint)*pbVar13;
          uVar1 = (*ppuVar7)[uVar11];
        }
        if (uVar11 == 0) {
          *(undefined1 *)puVar12 = 0;
        }
      }
LAB_00023b1a:
      pcVar3 = DAT_000d2aec;
      if (((char)local_1028 == '.') && (local_1028._1_1_ == '\0')) {
        local_1028 = 0x5f;
      }
      else {
        if (((char)local_1028 == '.') && ((local_1028._1_1_ == '.' && (local_1026 == '\0')))) {
          local_1028 = 0x5f5f;
          local_1026 = '\0';
        }
        if ((char)local_1028 == '\0') {
          pcVar5 = (char *)FUN_00018790(&DAT_000d1a04,&DAT_000c98b0,0x4000);
          iVar4 = sprintf((char *)&DAT_000c18b0,"mapname:  conversion of %s failed\n",pcVar5);
          (*pcVar3)(&DAT_000417e0,&DAT_000c18b0,iVar4,1);
          return uVar8 & 0xffff80ff | 0x300;
        }
      }
      FUN_000235a0(&local_1028,3);
      FUN_000235a0(&DAT_000d1a04,4);
      return uVar8;
    }
  }
  FUN_000235a0(&DAT_000d1a04,4);
  pcVar3 = DAT_000d2aec;
  if (DAT_000d2b14 == 0) {
    return uVar11 & 0xffff80ff | 0x200;
  }
  if (DAT_00041820 == 0) {
    pcVar5 = (char *)FUN_00018790(&DAT_000d1a04,&DAT_000c98b0,0x4000);
    iVar4 = sprintf((char *)&DAT_000c18b0,"   creating: %s\n",pcVar5);
    (*pcVar3)(&DAT_000417e0,&DAT_000c18b0,iVar4,0);
  }
  iVar4 = DAT_00041840;
  if (DAT_00041840 < 0) goto LAB_00023cfe;
  if (DAT_0004180c == 0) {
    pcVar5 = (char *)(DAT_000c18ac + 0x13);
    uVar8 = *(uint *)(DAT_000c18ac + 0x14) & 0xf1ff;
    *(uint *)(DAT_000c18ac + 0x14) = uVar8;
    if ((*pcVar5 != '\x03') || (iVar4 == 0)) {
LAB_00023cc2:
      iVar4 = __xstat(3,&DAT_000d1a04,(stat *)&DAT_000d1960);
      if (iVar4 == 0) {
        uVar8 = DAT_000d1970 & 0x400 | *(uint *)(DAT_000c18ac + 0x14);
        *(uint *)(DAT_000c18ac + 0x14) = uVar8;
      }
      else {
        perror("Could not read directory attributes");
        uVar8 = *(uint *)(DAT_000c18ac + 0x14);
      }
    }
  }
  else {
    pcVar5 = (char *)(DAT_000c18ac + 0x13);
    uVar8 = *(uint *)(DAT_000c18ac + 0x14) & 0xffff;
    *(uint *)(DAT_000c18ac + 0x14) = uVar8;
    if (*pcVar5 != '\x03') goto LAB_00023cc2;
  }
  iVar4 = chmod(&DAT_000d1a04,uVar8 | 0x1c0);
  if (iVar4 != 0) {
    perror("chmod (directory attributes) error");
  }
LAB_00023cfe:
  return uVar11 & 0xffff80ff | 0x1000;
}
