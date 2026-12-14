// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000976be、FUN_000911ba、FUN_00097846、FUN_0008a2ac、FUN_0009c2f6，使用字符串 "^abdiL:*NqrsS:tTU:+wupBE"，并访问全局量 DAT_000d9a80，根据条件分支处理。
// 名称：FUN_00029214
// 地址：0x29214
// 组件：busybox
// 反编译器：Ghidra 12.2

uint FUN_00029214(undefined4 param_1,int param_2)

{
  bool bVar1;
  uint *puVar2;
  char *pcVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  uint uVar8;
  uint *puVar9;
  uint uVar10;
  int iVar11;
  uint *puVar12;
  int iVar13;
  char *pcVar14;
  int local_70;
  int local_6c;
  uint local_68 [4];
  char *local_58;
  char *local_54;
  char *local_50;
  char *local_4c;
  uint local_48 [9];

  local_70 = 0;
  local_6c = 0;
  puVar2 = (uint *)FUN_000976be(0xe8);
  DAT_000d9a80 = puVar2;
  puVar2[1] = 3;
  FUN_000911ba(param_2,"^abdiL:*NqrsS:tTU:+wupBE","ignore-case",&local_70,&local_6c,puVar2 + 1);
  iVar5 = DAT_000d91f4;
  while (local_70 != 0) {
    uVar10 = puVar2[3];
    uVar8 = FUN_00097846(&local_70);
    puVar2[(uVar10 != 0) + 3] = uVar8;
  }
  puVar12 = puVar2 + 6;
  DAT_000d9222 = 2;
  iVar13 = 0;
  puVar7 = (undefined4 *)(param_2 + iVar5 * 4);
  puVar9 = local_68;
  do {
    pcVar3 = (char *)*puVar7;
    *puVar9 = (uint)pcVar3;
    if ((*pcVar3 == '-') && (pcVar3[1] == '\0')) {
      iVar13 = iVar13 + 1;
      FUN_0008a2ac(0,puVar12);
    }
    else {
      if (DAT_000d9a98 << 0x1a < 0) {
        iVar5 = FUN_0009c2f6(pcVar3,puVar12);
        if (iVar5 == 0) goto LAB_00029294;
        pcVar3 = "/dev/null";
      }
      FUN_00080ca4(pcVar3,puVar12);
    }
LAB_00029294:
    iVar5 = local_6c;
    puVar12 = puVar12 + 0x1a;
    puVar7 = puVar7 + 1;
    puVar9 = puVar9 + 1;
  } while (puVar12 != puVar2 + 0x3a);
  uVar8 = puVar2[10];
  DAT_000d9222 = 1;
  if ((iVar13 != 0) && (((uVar8 & 0xf000) == 0x4000 || ((puVar2[0x24] & 0xf000) == 0x4000)))) {
                    /* WARNING: Subroutine does not return */
    FUN_000974c8(&LAB_000a802a_1);
  }
  if ((((((puVar2[0x1f] == puVar2[0x39] && puVar2[0x1e] == puVar2[0x38]) &&
         (puVar2[7] == puVar2[0x21] && puVar2[6] == puVar2[0x20])) &&
        (puVar2[0x13] == puVar2[0x2d] && puVar2[0x12] == puVar2[0x2c])) &&
       ((puVar2[0x1a] == puVar2[0x34] && (puVar2[0x1c] == puVar2[0x36])))) &&
      ((puVar2[0x24] == uVar8 && ((puVar2[0xb] == puVar2[0x25] && (puVar2[0xc] == puVar2[0x26]))))))
     && (puVar2[0xd] == puVar2[0x27])) {
    DAT_000d9222 = 1;
    return 0;
  }
  uVar10 = puVar2[0x24] & 0xf000;
  if ((uVar8 & 0xf000) == 0x4000) {
    if (uVar10 == 0x4000) {
      local_48[1] = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      puVar9 = local_68 + 8;
      local_48[0] = 0;
      local_48[2] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      local_48[3] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      local_48[4] = 0;
      local_48[5] = local_48[1];
      local_48[6] = 0;
      local_48[7] = local_48[1];
      iVar13 = 1;
      puVar12 = local_68;
      while( true ) {
        DAT_000d9a80[2] = local_68[iVar13];
        uVar8 = FUN_0008b934(*puVar12);
        *puVar9 = uVar8;
        FUN_0001c508(*puVar12,3,0x916e9,&LAB_00028678_1,puVar9,0);
        FUN_0009d744(puVar9[3],puVar9[2],4,&LAB_00090f3c_1);
        if (iVar5 != 0) {
          uVar8 = puVar9[2];
          while ((uVar10 = puVar9[1], (int)uVar10 < (int)uVar8 &&
                 (iVar11 = FUN_0008b8ec(*(undefined4 *)(puVar9[3] + uVar10 * 4),iVar5), iVar11 < 0))
                ) {
            puVar9[1] = uVar10 + 1;
          }
        }
        puVar9 = puVar9 + 4;
        if (iVar13 == 0) break;
        iVar13 = 0;
        puVar12 = puVar12 + 1;
      }
LAB_000293f0:
      if ((int)local_48[1] < (int)local_48[2]) {
        iVar5 = *(int *)(local_48[3] + local_48[1] * 4);
      }
      else {
        iVar5 = 0;
      }
      local_68[2] = iVar5;
      if ((int)local_48[5] < (int)local_48[6]) {
        iVar13 = *(int *)(local_48[7] + local_48[5] * 4);
      }
      else {
        iVar13 = 0;
      }
      local_68[3] = iVar13;
      if (iVar5 == 0) {
        if (iVar13 == 0) goto LAB_0002968e;
        uVar8 = 1;
        iVar11 = 1;
LAB_00029428:
        if (DAT_000d9a98 << 0x1a < 0) {
          if ((iVar11 == 0) || (uVar8 == 0)) goto LAB_00029524;
          local_58 = (char *)FUN_00081270(local_68[0],iVar13);
          local_50 = "/dev/null";
          goto LAB_0002958a;
        }
        if (iVar11 < 1) {
          iVar5 = 0;
        }
        else {
          iVar5 = 4;
        }
        FUN_0008a950(&LAB_000a804e,*(undefined4 *)((int)local_68 + iVar5),local_68[uVar8 + 2]);
        *DAT_000d9a80 = *DAT_000d9a80 | 1;
      }
      else {
        if (iVar13 == 0) {
          iVar11 = -1;
          uVar8 = 0;
          goto LAB_00029428;
        }
        iVar11 = FUN_0008b8ec(iVar5,iVar13);
        uVar8 = (uint)(0 < iVar11);
        if (iVar11 != 0) goto LAB_00029428;
LAB_00029524:
        local_58 = (char *)FUN_00081270(local_68[0],iVar5);
        local_50 = local_58;
        FUN_0009c2f6(local_58,DAT_000d9a80 + 6);
        if ((iVar11 == 0) || (uVar8 != 0)) {
LAB_0002958a:
          local_54 = (char *)FUN_00081270(local_68[1],iVar13);
          local_4c = local_54;
          FUN_0009c2f6(local_54,DAT_000d9a80 + 0x20);
          if (iVar11 != 0) goto LAB_0002954e;
        }
        else {
          local_54 = (char *)FUN_00081270(local_68[1],iVar5);
          local_4c = "/dev/null";
LAB_0002954e:
          FUN_0009c2f6(local_68[uVar8 + 4],DAT_000d9a80 + (1 - uVar8) * 0x1a + 6);
        }
        uVar10 = DAT_000d9a80[10] & 0xf000;
        if (uVar10 == 0x4000) {
          if ((DAT_000d9a80[0x24] & 0xf000) == 0x4000) {
            FUN_0008a950(&LAB_000a805e,local_58,local_54);
          }
          else {
LAB_000296ae:
            uVar6 = DAT_000d9a80[0x24] & 0xf000;
            if ((uVar6 != 0x8000) && (uVar6 != 0x4000)) {
              pcVar3 = local_54;
              goto LAB_000295d8;
            }
            if ((uVar10 == 0x4000) == (uVar6 == 0x4000)) {
              uVar4 = FUN_00028dac(local_68 + 6);
              FUN_00027330(uVar4,local_68 + 4);
            }
            else {
              if (uVar10 == 0x4000) {
                pcVar14 = "regular file";
                pcVar3 = "directory";
              }
              else {
                pcVar14 = "directory";
                pcVar3 = "regular file";
              }
              FUN_0008a950(&LAB_000a80bc,local_58,pcVar3,local_54,pcVar14);
            }
          }
        }
        else {
          if (uVar10 == 0x8000) goto LAB_000296ae;
          pcVar3 = local_58;
LAB_000295d8:
          FUN_0008a950(&LAB_000a8080,pcVar3);
        }
        FUN_0008603c(local_58);
        FUN_0008603c(local_54);
      }
      FUN_0008603c(local_68[uVar8 + 2]);
      local_68[uVar8 * 4 + 9] = local_68[uVar8 * 4 + 9] + 1;
      if (iVar11 == 0) {
        iVar5 = -uVar8 + 1;
        FUN_0008603c(local_68[-uVar8 + 3]);
        local_68[iVar5 * 4 + 9] = local_68[iVar5 * 4 + 9] + 1;
      }
      goto LAB_000293f0;
    }
    iVar5 = 0;
  }
  else {
    if (uVar10 != 0x4000) {
      iVar5 = 0;
      bVar1 = false;
      goto LAB_0002966c;
    }
    iVar5 = 1;
  }
  uVar8 = local_68[uVar10 != 0x4000];
  iVar11 = FUN_0008bab0(uVar8,0x2f);
  if (iVar11 != 0) {
    uVar8 = iVar11 + 1;
  }
  bVar1 = true;
  uVar8 = FUN_00081270(local_68[iVar5],uVar8);
  local_68[iVar5] = uVar8;
  FUN_00080ca4(uVar8,puVar2 + iVar5 * 0x1a + 6);
LAB_0002966c:
  if (iVar13 < 2) {
    uVar4 = FUN_00028dac(local_68);
  }
  else {
    uVar4 = 0;
  }
  FUN_00027330(uVar4,local_68);
  if (bVar1) {
    FUN_0008603c(local_68[iVar5]);
  }
LAB_0002968e:
  return *puVar2;
}
