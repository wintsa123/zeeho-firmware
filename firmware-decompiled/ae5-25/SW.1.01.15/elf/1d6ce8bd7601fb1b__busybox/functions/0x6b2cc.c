// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0006afa0、FUN_000979b0、FUN_000636b4、FUN_0008b6e8、FUN_00097a02，使用字符串 "peer"，并访问全局量 LAB_0006b31e，根据条件分支处理。
// 名称：FUN_0006b2cc
// 地址：0x6b2cc
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_0006b2cc(int *param_1)

{
  bool bVar1;
  bool bVar2;
  short sVar3;
  char *pcVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  ushort uVar8;
  int extraout_r1;
  char *pcVar9;
  uint uVar10;
  uint uVar11;
  char *pcVar12;
  char *pcVar13;
  char cVar14;
  uint local_198;
  uint local_18c;
  uint uStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 local_17c;
  undefined4 local_178;
  uint local_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 local_168;
  undefined4 local_164;
  uint local_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 local_154;
  undefined4 local_140;
  short local_13c;
  ushort local_13a;
  char local_130;
  char local_12f;
  undefined1 local_12d;
  undefined4 local_12c;

  if (*param_1 == 0) {
    iVar7 = 2;
LAB_0006b31e:
    uVar6 = FUN_0006afa0(param_1,iVar7 == 8);
    return uVar6;
  }
  iVar7 = FUN_000979b0(&DAT_000b5415);
  if (iVar7 < 0) {
    FUN_000636b4(*param_1,DAT_000d9a58);
    iVar7 = extraout_r1;
  }
  param_1 = param_1 + 1;
  if (4 < iVar7) goto LAB_0006b31e;
  if (iVar7 == 4) {
    sVar3 = 0x15;
    uVar8 = 0;
  }
  else if (iVar7 == 0) {
    sVar3 = 0x14;
    uVar8 = 0x600;
  }
  else {
    sVar3 = 0x14;
    if (iVar7 == 3) {
      uVar8 = 0x500;
    }
    else {
      uVar8 = 0x100;
    }
  }
  FUN_0008b6e8(&local_140,0,0x118);
  local_140 = 0x18;
  bVar2 = false;
  uVar10 = 0;
  uVar11 = 0;
  cVar14 = '\0';
  local_198 = 0;
  pcVar13 = (char *)0x0;
  local_130 = DAT_000da64a;
  pcVar12 = (char *)0x0;
  local_13c = sVar3;
  local_13a = uVar8 | 1;
  for (; *param_1 != 0; param_1 = param_1 + 1) {
    uVar5 = FUN_00097a02(&DAT_000b5605);
    if (-1 < (int)uVar5) {
      param_1 = (int *)FUN_000636c4(param_1);
    }
    pcVar9 = (char *)*param_1;
    if (uVar5 < 2) {
      if (uVar11 != 0) {
        pcVar12 = "peer";
LAB_0006607a:
        pcVar4 = "duplicate \"%s\": \"%s\" is the second value";
        goto LAB_0006607c;
      }
      FUN_00063ccc(&local_18c,pcVar9,local_130);
      uVar11 = local_18c >> 8 & 0xff;
      if (local_130 == '\0') {
        local_130 = (char)local_18c;
      }
      FUN_00095d24(&local_140,0x118,1,&uStack_188,uVar11);
      local_12f = (char)(local_18c >> 0x10);
    }
    else if (uVar5 < 4) {
      if (uVar10 != 0) {
        pcVar12 = "broadcast";
        goto LAB_0006607a;
      }
      if (*pcVar9 == '+') {
        if (pcVar9[1] != '\0') goto LAB_000660d2;
        uVar10 = 0xffffffff;
      }
      else if ((*pcVar9 == '-') && (pcVar9[1] == '\0')) {
        uVar10 = 0xfffffffe;
      }
      else {
LAB_000660d2:
        FUN_00063dd8(&local_164,pcVar9,local_130);
        if (local_130 == '\0') {
          local_130 = (char)local_164;
        }
        FUN_00095d24(&local_140,0x118,4,&local_160,local_164 >> 8 & 0xff);
        uVar10 = local_164 >> 8 & 0xff;
      }
    }
    else if (uVar5 == 4) {
      if (local_198 != 0) {
        pcVar12 = "anycast";
        goto LAB_0006607a;
      }
      FUN_00063dd8(&local_164,pcVar9,local_130);
      if (local_130 == '\0') {
        local_130 = (char)local_164;
      }
      FUN_00095d24(&local_140,0x118,5,&local_160,local_164 >> 8 & 0xff);
      local_198 = local_164 >> 8 & 0xff;
    }
    else if (uVar5 == 5) {
      local_164 = 0;
      iVar7 = FUN_00063e0c(&local_164,pcVar9);
      if (iVar7 != 0) {
        FUN_000636b4(*param_1,"scope");
      }
      bVar2 = true;
      local_12d = (undefined1)local_164;
    }
    else if (uVar5 == 6) {
      pcVar12 = pcVar9;
    }
    else if (uVar5 == 7) {
      iVar7 = FUN_0008b934(pcVar9);
      FUN_00095d24(&local_140,0x118,3,pcVar9,iVar7 + 1);
      pcVar13 = pcVar9;
    }
    else {
      if (cVar14 != '\0') {
        pcVar12 = "local";
        pcVar4 = "either \"%s\" is duplicate, or \"%s\" is garbage";
        goto LAB_0006607c;
      }
      FUN_00063ccc(&local_178,pcVar9,local_130);
      if (local_130 == '\0') {
        local_130 = (char)local_178;
      }
      FUN_00095d24(&local_140,0x118,2,&local_174,local_178 >> 8 & 0xff);
      cVar14 = local_178._1_1_;
    }
  }
  if (pcVar12 == (char *)0x0) {
    pcVar12 = "need \"dev IFACE\"";
LAB_00066050:
                    /* WARNING: Subroutine does not return */
    FUN_000974c8(pcVar12);
  }
  if ((pcVar13 != (char *)0x0) && (iVar7 = FUN_00097a30(pcVar13,pcVar12), iVar7 == 0)) {
    pcVar4 = "\"dev\" (%s) must match \"label\" (%s)";
    pcVar9 = pcVar13;
LAB_0006607c:
                    /* WARNING: Subroutine does not return */
    FUN_000974c8(pcVar4,pcVar12,pcVar9);
  }
  if (((uVar11 == 0) && (cVar14 != '\0')) && (sVar3 != 0x15)) {
    local_18c = local_178;
    uStack_188 = local_174;
    uStack_184 = uStack_170;
    uStack_180 = uStack_16c;
    local_17c = local_168;
    FUN_00095d24(&local_140,0x118,1,&local_174,local_178 >> 8 & 0xff);
  }
  if (local_12f == '\0') {
    local_12f = (char)(local_178 >> 0x10);
  }
  if ((int)uVar10 < 0) {
    if (sVar3 == 0x15) goto LAB_00066302;
    if (local_130 != '\x02') {
      pcVar12 = "broadcast can be set only for IPv4 addresses";
      goto LAB_00066050;
    }
    local_164 = local_18c;
    uVar11 = local_164;
    local_160 = uStack_188;
    uStack_15c = uStack_184;
    uStack_158 = uStack_180;
    local_154 = local_17c;
    local_164._2_2_ = (short)(local_18c >> 0x10);
    bVar1 = local_164._2_2_ < 0x1f;
    local_164 = uVar11;
    if (bVar1) {
      uVar11 = 0x1f;
      while( true ) {
        if ((int)uVar11 < (int)local_164._2_2_) break;
        uVar5 = 0x80000000 >> (uVar11 & 0xff);
        if (uVar10 == 0xffffffff) {
          uVar5 = FUN_0009905c(uVar5);
          local_160 = local_160 | uVar5;
        }
        else {
          uVar5 = FUN_0009905c(uVar5);
          local_160 = local_160 & ~uVar5;
        }
        uVar11 = uVar11 - 1;
      }
      FUN_00095d24(&local_140,0x118,4,&local_160,local_164 >> 8 & 0xff);
    }
    if (bVar2) goto LAB_00066302;
  }
  else if ((bVar2) || (sVar3 == 0x15)) goto LAB_00066302;
  if ((char)local_178 == '\x02') {
    local_12d = 0;
    if (local_178._1_1_ != '\0') {
      if ((char)local_174 == '\x7f') {
        local_12d = 0xfe;
      }
      else {
        local_12d = 0;
      }
    }
  }
  else {
    local_12d = 0;
  }
LAB_00066302:
  FUN_00095dbc(&local_164);
  FUN_000649bc(&local_164);
  local_12c = FUN_00063e50(pcVar12);
  iVar7 = FUN_000641ac(&local_164,&local_140,0);
  if (iVar7 < 0) {
    uVar6 = 2;
  }
  else {
    uVar6 = 0;
  }
  return uVar6;
}
