// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000790a0、FUN_000a8e38、FUN_000824f4、FUN_0008262c、FUN_00082590，操作全局量 LAB_000826cc、LAB_000828ca，根据条件分支处理，包含循环遍历。
// 名称：FUN_00082698
// 地址：0x82698
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00082698(byte *param_1,undefined1 *param_2,uint param_3,int param_4,uint param_5)

{
  char cVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  byte *pbVar6;
  undefined4 uVar7;
  byte *pbVar8;
  uint uVar9;
  uint uVar10;
  byte bVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  byte *pbVar16;
  uint uVar17;
  int iVar18;
  uint local_80;
  undefined4 local_7c;
  byte local_78 [28];
  byte abStack_5c [56];

  uVar13 = param_5 & 0x80;
  if (uVar13 == 0) {
    uVar17 = (uint)*(byte *)(param_4 + 0x10);
    if ((param_5 & 0xc) != 0) {
      local_7c = (byte *)0x0;
      uVar4 = param_3;
      goto LAB_000826cc;
    }
LAB_000828ca:
    uVar3 = param_5 & 0xc;
    uVar4 = param_3;
  }
  else {
    param_3 = param_3 >> 1;
    uVar17 = (uint)*(byte *)(param_4 + 0x10);
    if ((param_5 & 0xc) == 0) goto LAB_000828ca;
    local_7c = (byte *)0x1;
    uVar4 = param_3;
LAB_000826cc:
    param_3 = FUN_000790a0(uVar4,1);
    uVar3 = (uint)local_7c;
  }
  if (param_3 == 48000) {
    local_80 = (uint)(byte)(&DAT_000c2090)[uVar17 + uVar3 * 0x10];
  }
  else if (param_3 < 0xbb81) {
    if (param_3 == 32000) {
      local_80 = (uint)(byte)(&DAT_000c20f0)[uVar17 + uVar3 * 0x10];
    }
    else if (param_3 < 0x7d01) {
      if (param_3 == 0x5622) {
        local_80 = (uint)(byte)(&DAT_000c2130)[uVar17 + uVar3 * 0x10];
      }
      else if (param_3 == 24000) {
        local_80 = (uint)(byte)(&DAT_000c2110)[uVar17 + uVar3 * 0x10];
      }
      else {
        if (param_3 != 16000) {
          return 6;
        }
        local_80 = (uint)(byte)(&DAT_000c2150)[uVar17 + uVar3 * 0x10];
      }
    }
    else if (param_3 == 40000) {
      local_80 = (uint)(byte)(&DAT_000c20d0)[uVar17 + uVar3 * 0x10];
    }
    else {
      if (param_3 != 0xac44) {
        return 6;
      }
      local_80 = (uint)(byte)(&DAT_000c20b0)[uVar17 + uVar3 * 0x10];
    }
  }
  else if (param_3 == 0x1f400) {
    local_80 = (uint)(byte)(&DAT_000c2020)[uVar17];
  }
  else if (param_3 < 0x1f401) {
    if ((param_3 == 0x15888) || (param_3 == 96000)) {
      local_80 = (uint)(byte)(&DAT_000c2050)[uVar17 + uVar3 * 0x10];
    }
    else {
      if (param_3 != 64000) {
        return 6;
      }
      local_80 = (uint)(byte)(&DAT_000c2070)[uVar17 + uVar3 * 0x10];
    }
  }
  else if (param_3 == 0x2b110) {
    local_80 = (uint)(byte)(&DAT_000c2030)[uVar17];
  }
  else {
    if (param_3 != 0x2ee00) {
      return 6;
    }
    local_80 = (uint)(byte)(&DAT_000c2040)[uVar17];
  }
  if (local_80 == 0xff) {
    return 6;
  }
  uVar17 = (uint)*(byte *)(param_4 + 0x11);
  bVar2 = (byte)local_80;
  if (uVar17 < 0xe) {
    if (uVar13 == 0) {
      iVar14 = 0x80;
    }
    else {
      iVar14 = 0x40;
    }
    if (uVar4 < 32000) {
      iVar12 = 12000;
    }
    else if (uVar4 < 64000) {
      iVar12 = 16000;
    }
    else {
      iVar12 = 20000;
    }
    iVar14 = FUN_000a8e38(iVar12 * iVar14,uVar4);
    uVar3 = iVar14 + 1U >> 1;
    uVar5 = uVar3 & 0xff;
    uVar7 = FUN_000824f4(local_78,uVar5,0x40,0xd);
    FUN_0008262c(uVar7,0xd);
    pbVar16 = abStack_5c + 1;
    abStack_5c[1] = (byte)uVar3;
    do {
      uVar3 = uVar5 + pbVar16[-0x1d];
      uVar5 = uVar3 & 0xff;
      pbVar16 = pbVar16 + 1;
      *pbVar16 = (byte)uVar3;
    } while (abStack_5c + 0xe != pbVar16);
    bVar11 = abStack_5c[uVar17 + 1];
  }
  else if (uVar17 == 0xe) {
    bVar11 = (byte)(local_80 << 1);
  }
  else {
    bVar11 = bVar2 * '\x03';
  }
  uVar17 = (uint)bVar11;
  if (0x3f < uVar17) {
    uVar17 = 0x40;
  }
  uVar3 = uVar17 - local_80;
  if (0x38 < (int)uVar3 || uVar17 <= local_80) {
    return 6;
  }
  if (uVar13 == 0) {
    if ((param_5 & 0xc) == 0) {
      if (uVar4 == 0xac44) {
        if (0x23 < (int)uVar3) {
          return 6;
        }
      }
      else if (0x20 < (int)uVar3 && 47999 < uVar4) {
        return 6;
      }
    }
    else if (41999 < uVar4) {
      if (0x23 < (int)uVar3) {
        return 6;
      }
      if (0xb3b8 < uVar4 && 0x20 < (int)uVar3) {
        return 6;
      }
    }
  }
  cVar1 = *(char *)(param_4 + 0x12);
  if (cVar1 == '\0') {
    iVar14 = 1;
    if (*(char *)(param_4 + 0x13) != '\0') {
      iVar14 = 2;
      uVar3 = ((int)uVar3 >> 1) + 1;
    }
    uVar3 = uVar3 & 0xfe;
    if (uVar3 == 0) {
      return 6;
    }
    pbVar6 = (byte *)((int)&local_7c + 3);
    iVar12 = uVar17 - (iVar14 * uVar3 + local_80);
    pbVar16 = pbVar6;
    do {
      pbVar16 = pbVar16 + 1;
      *pbVar16 = (byte)iVar14;
    } while (local_78 + (uVar3 - 1 & 0xff) != pbVar16);
    if (iVar12 < 0) {
      iVar14 = 1;
      uVar17 = 0;
      iVar18 = 1;
LAB_00082a20:
      do {
        iVar12 = iVar12 + iVar18;
        local_78[uVar17] = local_78[uVar17] - (char)iVar14;
        uVar17 = uVar17 + iVar14 & 0xff;
      } while (iVar12 != 0);
    }
    else if (iVar12 != 0) {
      iVar14 = 0xff;
      iVar18 = -1;
      uVar17 = uVar3 - 1 & 0xff;
      goto LAB_00082a20;
    }
    *param_1 = bVar2;
    pbVar16 = param_1;
    uVar17 = local_80;
    do {
      pbVar6 = pbVar6 + 1;
      uVar4 = uVar17 + *pbVar6;
      uVar17 = uVar4 & 0xff;
      pbVar16 = pbVar16 + 1;
      *pbVar16 = (byte)uVar4;
    } while (param_1 + uVar3 != pbVar16);
  }
  else {
    if (cVar1 == '\x01') {
      iVar14 = 0x6000;
    }
    else if (cVar1 == '\x02') {
      iVar14 = 0x5000;
    }
    else {
      iVar14 = 0x4000;
    }
    if ((uVar13 != 0) && (local_80 < (uint)(iVar14 >> 0xb))) {
      iVar14 = (int)(short)((local_80 & 0x1e) << 0xb);
    }
    if (local_80 * 0x8c5 < uVar17 * 1000) {
      uVar3 = local_80 << 1;
      uVar4 = FUN_00082590(iVar14,local_80,uVar3,0);
      uVar4 = uVar4 & 0xff;
      uVar5 = FUN_00082590(iVar14,uVar3,uVar17,*(undefined1 *)(param_4 + 0x13));
      uVar5 = uVar5 & 0xff;
      if (uVar4 == 0 || uVar5 == 0) {
        return 6;
      }
      uVar15 = uVar3 & 0xff;
      local_7c = local_78;
      FUN_000824f4(local_7c,local_80,uVar15,uVar4);
      FUN_0008262c(local_7c,uVar4);
      uVar9 = (uint)local_78[0];
      if (uVar9 == 0) {
        return 6;
      }
      *param_1 = bVar2;
      pbVar16 = param_1;
      if (uVar4 != 0) {
        pbVar16 = param_1 + uVar4;
        pbVar6 = local_7c;
        pbVar8 = param_1;
        uVar10 = local_80;
        while( true ) {
          uVar9 = uVar10 + uVar9;
          uVar10 = uVar9 & 0xff;
          pbVar8 = pbVar8 + 1;
          *pbVar8 = (byte)uVar9;
          if (pbVar16 == pbVar8) break;
          pbVar6 = pbVar6 + 1;
          uVar9 = (uint)*pbVar6;
        }
      }
      pbVar6 = abStack_5c + 1;
      uVar7 = FUN_000824f4(pbVar6,uVar15,uVar17,uVar5);
      FUN_0008262c(uVar7,uVar5);
      uVar17 = (uint)abStack_5c[1];
      if (uVar17 < local_78[uVar4 - 1]) {
        iVar12 = uVar5 - 1;
        iVar18 = local_78[uVar4 - 1] - uVar17;
        iVar14 = (int)(pbVar6[iVar12] - uVar17) >> 1;
        if (iVar18 <= iVar14) {
          iVar14 = iVar18;
        }
        abStack_5c[1] = abStack_5c[1] + (char)iVar14;
        pbVar6[iVar12] = pbVar6[iVar12] - (char)iVar14;
        FUN_0008262c(pbVar6,uVar5);
      }
      param_1[uVar4] = (byte)uVar3;
      if (uVar5 != 0) {
        pbVar6 = abStack_5c;
        pbVar8 = pbVar16 + uVar5;
        do {
          pbVar6 = pbVar6 + 1;
          uVar17 = uVar15 + *pbVar6;
          uVar15 = uVar17 & 0xff;
          pbVar16 = pbVar16 + 1;
          *pbVar16 = (byte)uVar17;
        } while (pbVar8 != pbVar16);
      }
      uVar3 = uVar4 + uVar5 & 0xff;
      *param_2 = (char)(uVar4 + uVar5);
      if (uVar3 == 0) {
        return 6;
      }
      goto LAB_00082a56;
    }
    uVar3 = FUN_00082590(iVar14,local_80,uVar17,0);
    uVar3 = uVar3 & 0xff;
    if (uVar3 == 0) {
      return 6;
    }
    pbVar16 = local_78;
    uVar7 = FUN_000824f4(pbVar16,local_80,uVar17,uVar3);
    FUN_0008262c(uVar7,uVar3);
    uVar17 = (uint)local_78[0];
    if (uVar17 == 0) {
      return 6;
    }
    *param_1 = bVar2;
    pbVar6 = param_1;
    uVar4 = local_80;
    while( true ) {
      uVar17 = uVar4 + uVar17;
      uVar4 = uVar17 & 0xff;
      pbVar6 = pbVar6 + 1;
      *pbVar6 = (byte)uVar17;
      if (param_1 + uVar3 == pbVar6) break;
      pbVar16 = pbVar16 + 1;
      uVar17 = (uint)*pbVar16;
    }
  }
  *param_2 = (char)uVar3;
LAB_00082a56:
  if (uVar13 == 0) {
    return 0;
  }
  if (uVar3 != 1) {
    pbVar16 = param_1 + (uVar3 - 1);
    do {
      pbVar6 = param_1 + 1;
      bVar2 = *param_1;
      param_1 = param_1 + 1;
      if ((int)(local_80 - 1) <= (int)((uint)*pbVar6 - (uint)bVar2)) {
        return 6;
      }
    } while (param_1 != pbVar16);
  }
  return 0;
}
