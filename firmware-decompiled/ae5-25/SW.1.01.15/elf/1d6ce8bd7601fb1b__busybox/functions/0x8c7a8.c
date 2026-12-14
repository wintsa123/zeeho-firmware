// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00084db4、FUN_0008b8ec、FUN_00098c8e、FUN_0008b934、FUN_000859b8，使用字符串 "TZ"，并访问全局量 DAT_000c6d46，根据条件分支处理。
// 名称：FUN_0008c7a8
// 地址：0x8c7a8
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0008c7a8(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 extraout_r2;
  int *piVar5;
  int *extraout_r2_00;
  int *extraout_r2_01;
  int extraout_r3;
  int extraout_r3_00;
  int extraout_r3_01;
  uint extraout_r3_02;
  undefined1 *puVar6;
  uint extraout_r3_03;
  uint uVar7;
  uint extraout_r3_04;
  char *pcVar8;
  char *pcVar9;
  undefined8 uVar10;
  byte *local_13c [7];
  undefined1 auStack_120 [260];

  local_13c[0] = (byte *)FUN_00084db4("TZ");
  if (local_13c[0] == (byte *)0x0) {
    local_13c[0] = (byte *)0xc6d32;
  }
  else if (*local_13c[0] == 0) {
    local_13c[0] = &DAT_000c6d46;
  }
  if ((DAT_000d9210 != 0) && (iVar2 = FUN_0008b8ec(local_13c[0]), iVar2 == 0)) {
    return;
  }
  DAT_000da50c = 0;
  DAT_000da4f8 = 0;
  DAT_000da510 = 0;
  DAT_000da4fc = 0;
  DAT_000da514 = 0;
  DAT_000da500 = 0;
  DAT_000da518 = 0;
  DAT_000da504 = 0;
  DAT_000da51c = 0;
  DAT_000da508 = 0;
  if (DAT_000da528 != 0) {
    FUN_00098c8e(DAT_000da528,DAT_000da4f4);
  }
  uVar1 = FUN_0008b934(local_13c[0]);
  if (0x1001 < uVar1) {
    uVar1 = 3;
    local_13c[0] = &DAT_000c6d46;
  }
  if (DAT_000d9214 <= uVar1) {
    uVar7 = DAT_000d9214 << 1;
    DAT_000d9214 = DAT_000d9214 * 2;
    if (uVar1 < uVar7) {
      if (0x1002 < DAT_000d9214) {
        DAT_000d9214 = 0x1002;
      }
    }
    else {
      DAT_000d9214 = uVar1 + 1;
    }
    DAT_000d9210 = FUN_000859b8(DAT_000d9214);
  }
  if (DAT_000d9210 != 0) {
    FUN_0009d99a(DAT_000d9210,local_13c[0],uVar1 + 1);
  }
  if ((*local_13c[0] == 0x3a) ||
     ((iVar2 = FUN_0008b864(local_13c[0],0x2f), iVar2 != 0 &&
      (iVar2 = FUN_0008b248(local_13c[0],0x2c,iVar2 - (int)local_13c[0]), iVar2 == 0)))) {
    if (*local_13c[0] == 0x3a) {
      local_13c[0] = local_13c[0] + 1;
    }
    if (*local_13c[0] - 0x2e < 2) {
      if (((DAT_000dafa0 == 0) || (iVar2 = FUN_0008b8ec(local_13c[0],"/etc/localtime"), iVar2 == 0))
         && (iVar2 = FUN_0008ee0c(local_13c[0],&DAT_000da4f4), iVar2 != 0)) {
LAB_0008c91e:
        if ((0x2b < DAT_000da4f4) && (iVar3 = FUN_0008b2c4(iVar2,&DAT_000c6d41,4), iVar3 == 0)) {
          DAT_000da520 = iVar2 + 0x2c;
          DAT_000da528 = iVar2;
          iVar3 = FUN_0009e7ce(iVar2 + 0x20,0);
          DAT_000da4ec = extraout_r3 + iVar3 * 4;
          iVar3 = FUN_0009e7ce(extraout_r2);
          DAT_000da524 = extraout_r3_00 + iVar3;
          iVar3 = FUN_0009e7ce(iVar2 + 0x24);
          uVar1 = iVar3 * 6 + extraout_r3_01;
          DAT_000da4e0 = uVar1;
          uVar10 = FUN_0009e7ce(iVar2 + 0x28);
          iVar3 = (int)((ulonglong)uVar10 >> 0x20);
          DAT_000da4e4 = (int)uVar10 + uVar1;
          if (*(char *)(iVar2 + DAT_000da4f4 + -1) != '\n') {
            piVar5 = &DAT_000da4d8;
            piVar4 = &DAT_000da4e8;
            DAT_000da4d0 = iVar3;
            DAT_000da4d4 = iVar3;
            DAT_000da4d8 = iVar3;
            DAT_000da4dc = (char *)iVar3;
            DAT_000da4e8 = iVar3;
            for (uVar7 = extraout_r3_02; uVar7 < uVar1; uVar7 = uVar7 + 6) {
              if (*(char *)(uVar7 + 4) == '\0') {
                if (*piVar5 == 0) {
                  *piVar5 = *(byte *)(uVar7 + 5) + uVar1;
                  uVar10 = FUN_0009e7ce(uVar7);
                  piVar4 = (int *)((ulonglong)uVar10 >> 0x20);
                  DAT_000da4d4 = -(int)uVar10;
                  piVar5 = extraout_r2_00;
                  uVar7 = extraout_r3_03;
                }
              }
              else if (piVar5[1] == 0) {
                piVar5[1] = *(byte *)(uVar7 + 5) + uVar1;
                uVar10 = FUN_0009e7ce(uVar7);
                piVar4 = (int *)((ulonglong)uVar10 >> 0x20);
                *piVar4 = -(int)uVar10;
                DAT_000da4d0 = 1;
                piVar5 = extraout_r2_01;
                uVar7 = extraout_r3_04;
              }
            }
            if (*piVar5 == 0) {
              puVar6 = (undefined1 *)piVar5[1];
              if (puVar6 == (undefined1 *)0x0) {
                puVar6 = &DAT_000c6d46;
              }
              *piVar5 = (int)puVar6;
            }
            if (DAT_000da4d0 == 0) {
              piVar5[1] = *piVar5;
              *piVar4 = DAT_000da4d4;
              return;
            }
            return;
          }
          for (local_13c[0] = (byte *)((DAT_000da4f4 - 2) + iVar2); *local_13c[0] != 10;
              local_13c[0] = local_13c[0] + -1) {
          }
          local_13c[0] = local_13c[0] + 1;
          goto LAB_0008c860;
        }
        FUN_00098c8e(iVar2,DAT_000da4f4);
      }
    }
    else {
      uVar1 = FUN_0008b934();
      if ((uVar1 < 0x100) && (iVar2 = FUN_0008b864(local_13c[0],0x2e), iVar2 == 0)) {
        FUN_0009d99a(auStack_120,local_13c[0],uVar1 + 1);
        auStack_120[uVar1] = 0;
        pcVar8 = "/usr/share/zoneinfo/";
        do {
          iVar2 = FUN_0008b934(pcVar8);
          iVar3 = (int)auStack_120 - iVar2;
          pcVar9 = pcVar8 + iVar2 + 1;
          FUN_0009d99a(iVar3,pcVar8,iVar2);
          iVar2 = FUN_0008ee0c(iVar3,&DAT_000da4f4);
          if (iVar2 != 0) goto LAB_0008c91e;
          pcVar8 = pcVar9;
        } while (*pcVar9 != '\0');
      }
    }
    local_13c[0] = &DAT_000c6d46;
    DAT_000da528 = 0;
  }
  else {
    DAT_000da528 = 0;
    if (local_13c[0] == (byte *)0x0) {
      local_13c[0] = &DAT_000c6d46;
    }
  }
LAB_0008c860:
  DAT_000da4d8 = FUN_0009e780(&DAT_000daec7,local_13c);
  DAT_000da4d4 = FUN_0009e6b8(local_13c);
  DAT_000da4dc = (char *)FUN_0009e780(&DAT_000daea0,local_13c);
  if (*DAT_000da4dc == '\0') {
    DAT_000da4d0 = 0;
    DAT_000da4e8 = DAT_000da4d4;
  }
  else {
    DAT_000da4d0 = 1;
    if (((byte)(*local_13c[0] - 0x2b) < 0xf) &&
       ((int)((0x7fe5U >> (uint)(byte)(*local_13c[0] - 0x2b)) << 0x1f) < 0)) {
      DAT_000da4e8 = FUN_0009e6b8(local_13c);
    }
    else {
      DAT_000da4e8 = DAT_000da4d4 + -0xe10;
    }
  }
  if (*local_13c[0] == 0x2c) {
    local_13c[0] = local_13c[0] + 1;
    FUN_0009e718(local_13c,&DAT_000da4f8);
  }
  if (*local_13c[0] == 0x2c) {
    local_13c[0] = local_13c[0] + 1;
    FUN_0009e718(local_13c,&DAT_000da50c);
  }
  return;
}
