// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_000976be、FUN_0009bffc、FUN_00084f14、FUN_00097514、FUN_0008b864，使用字符串 "HUSH_VERSION"，并访问全局量 DAT_000d9a80，按多分支选择处理路径。
// 名称：FUN_0004d96c
// 地址：0x4d96c
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0004d96c(int param_1,undefined4 *param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  int *piVar6;
  undefined1 *puVar7;
  undefined4 uVar8;
  undefined1 *puVar9;
  int *piVar10;
  int *piVar11;
  undefined1 auStack_198 [65];
  undefined1 auStack_157 [331];

  piVar1 = (int *)FUN_000976be(0x5c8);
  DAT_000d9a80 = piVar1;
  FUN_0009bffc(piVar1 + 0x50);
  piVar1[0x70] = 0x10000000;
  FUN_00084f14("HUSH_VERSION");
  piVar2 = (int *)FUN_000976be(0x18);
  piVar2[4] = 1;
  piVar2[5] = 1;
  iVar3 = FUN_00097514("HUSH_VERSION=1.29.3");
  piVar2[1] = iVar3;
  iVar3 = DAT_000d9db4;
  piVar1[0x22] = (int)piVar2;
  if (iVar3 != 0) {
    piVar10 = (int *)(iVar3 + -4);
    piVar11 = piVar2;
    while( true ) {
      piVar10 = piVar10 + 1;
      if (*piVar10 == 0) break;
      iVar3 = FUN_0008b864(*piVar10,0x3d);
      if (iVar3 != 0) {
        piVar6 = (int *)FUN_000976be(0x18);
        iVar3 = *piVar10;
        *piVar11 = (int)piVar6;
        piVar6[1] = iVar3;
        iVar3 = FUN_0008b934(*piVar10);
        piVar6[2] = iVar3;
        piVar6[4] = 1;
        piVar11 = piVar6;
      }
    }
  }
  FUN_00098612(piVar2[1]);
  FUN_0004fd44(1);
  iVar3 = FUN_0004f97c(&DAT_000afcf3);
  if (iVar3 == 0) {
    FUN_0004fc64(&DAT_000afcf3,"\\w \\$ ");
  }
  iVar3 = FUN_0004f97c(&DAT_000afcf7);
  if (iVar3 == 0) {
    FUN_0004fc64(&DAT_000afcf7,&DAT_000a9f2f);
  }
  iVar3 = FUN_0004f97c("HOSTNAME");
  if (iVar3 == 0) {
    FUN_00098c02(auStack_198);
    FUN_0004fc64("HOSTNAME",auStack_157);
  }
  iVar3 = FUN_000974ee("LINENO=%*s",0xc,&DAT_000a750b);
  FUN_0004fb08(iVar3,0);
  piVar1[0x29] = iVar3;
  puVar4 = (undefined4 *)FUN_000976be(0x420);
  *puVar4 = 3;
  puVar4[1] = 0xffffffff;
  puVar4[5] = 0xff;
  piVar1[3] = (int)puVar4;
  FUN_0004fa04();
  DAT_000d9a94 = 0x509c5;
  puVar9 = (undefined1 *)0x0;
  if ((char *)*param_2 != (char *)0x0) {
    puVar9 = (undefined1 *)(uint)(*(char *)*param_2 == '-');
  }
switchD_0004da80_caseD_69:
  uVar5 = FUN_00086128(param_1,param_2,"+c:exinsl");
  if (0 < (int)uVar5) {
    if (0x73 < (int)uVar5) {
      if (uVar5 != 0x78) goto switchD_0004da80_caseD_64;
      goto switchD_0004da80_caseD_65;
    }
    if (0x62 < (int)uVar5) goto code_r0x0004da7e;
    goto switchD_0004da80_caseD_64;
  }
  param_1 = param_1 - (DAT_000d91f4 + -1);
  iVar3 = DAT_000d91f4 + 0x3fffffff;
  piVar1[0x1a] = param_1;
  piVar1[0x1b] = (int)(param_2 + iVar3);
  param_2[iVar3] = *param_2;
  if (piVar1[4] == 0) {
    iVar3 = FUN_0009ecdc();
    piVar1[4] = iVar3;
    iVar3 = FUN_0009ece8();
    piVar1[5] = iVar3;
  }
  if (((int)puVar9 << 0x1f < 0) && (param_1 = FUN_000804c4("/etc/profile"), param_1 != 0)) {
    FUN_00050adc();
    FUN_0004b060();
    FUN_0004d828(param_1);
    FUN_00050aa8(param_1);
  }
  if (((int)puVar9 << 0x1e < 0) || (*(int *)(piVar1[0x1b] + 4) == 0)) {
    iVar3 = FUN_0009ed0e(0);
    if ((iVar3 != 0) && (iVar3 = FUN_0009ed0e(1), iVar3 != 0)) {
      iVar3 = FUN_0009efaa(0);
      if (iVar3 < 0) {
        piVar1[0xd] = 0;
      }
      else {
        piVar1[0xd] = iVar3;
      }
      iVar3 = FUN_00095192(0,0xfe);
      *piVar1 = iVar3;
      if (iVar3 < 0) {
        iVar3 = FUN_0009ea9e(0);
        if (iVar3 < 0) {
          *piVar1 = 0;
          piVar1[0xd] = 0;
        }
        else {
          *piVar1 = iVar3;
        }
      }
    }
    if (*piVar1 == 0) {
      FUN_0004b060();
    }
    else {
      FUN_00097402();
      if (piVar1[0xd] != 0) {
        while( true ) {
          puVar9 = (undefined1 *)FUN_0009ecce();
          puVar7 = (undefined1 *)FUN_0009efaa(*piVar1);
          piVar1[0xd] = (int)puVar7;
          if (puVar7 == puVar9) break;
          FUN_0009bf00(-(int)puVar9,0x15);
        }
      }
      FUN_0004b060();
      if (piVar1[0xd] != 0) {
        DAT_000d9a80[0x2c] = 0x68c0;
        FUN_0004aff8();
        FUN_0009ef02();
        puVar9 = (undefined1 *)*piVar1;
        uVar8 = FUN_0009ecdc();
        FUN_0009efc6(puVar9,uVar8);
      }
      DAT_000d9a94 = 0x509c5;
      iVar3 = FUN_0004f97c("HISTFILE");
      if (iVar3 == 0) {
        iVar3 = FUN_0004f97c(&DAT_000a5e1e);
        if (iVar3 != 0) {
          iVar3 = FUN_00081270(iVar3,".hush_history");
          goto LAB_0004dcec;
        }
      }
      else {
        iVar3 = FUN_00097514();
LAB_0004dcec:
        if (iVar3 != 0) {
          *(int *)(piVar1[3] + 0x1c) = iVar3;
        }
      }
      iVar3 = FUN_0004f97c("HISTFILESIZE");
      if (iVar3 == 0) {
LAB_0004dd1a:
        iVar3 = 0xff;
      }
      else {
        iVar3 = FUN_0009d462();
        if (iVar3 < 1) {
          iVar3 = 1;
        }
        else if (0xff < iVar3) goto LAB_0004dd1a;
      }
      *(int *)(piVar1[3] + 0x14) = iVar3;
    }
    piVar2 = (int *)&DAT_000d9090;
  }
  else {
    puVar9 = &DAT_000d9222;
    piVar1[0x1b] = piVar1[0x1b] + 4;
    piVar1[0x1a] = piVar1[0x1a] + -1;
    DAT_000d9222 = 0x7f;
    piVar2 = (int *)FUN_00080ebc();
    DAT_000d9222 = 1;
    FUN_00050adc();
    FUN_0004b060();
    piVar1 = piVar2;
  }
  FUN_0004d828(piVar2);
  goto LAB_0004db4a;
code_r0x0004da7e:
  switch(uVar5) {
  case 0x65:
  case 0x6e:
switchD_0004da80_caseD_65:
    iVar3 = FUN_00048bd8(1,uVar5 & 0xff,0);
    if (iVar3 == 0) break;
  default:
switchD_0004da80_caseD_64:
    FUN_000812cc();
  case 99:
    if (piVar1[4] == 0) {
      iVar3 = FUN_0009ecdc();
      piVar1[4] = iVar3;
      iVar3 = FUN_0009ece8();
      piVar1[5] = iVar3;
    }
    puVar4 = param_2 + DAT_000d91f4;
    param_1 = param_1 - DAT_000d91f4;
    iVar3 = param_2[DAT_000d91f4];
    piVar1[0x1b] = (int)puVar4;
    piVar1[0x1a] = param_1;
    if (iVar3 == 0) {
      param_1 = param_1 + 1;
      piVar1[0x1b] = (int)(puVar4 + -1);
      puVar4[-1] = *param_2;
      piVar1[0x1a] = param_1;
    }
    FUN_0004b060();
    FUN_00094d8c(DAT_000dafdc);
LAB_0004db4a:
    FUN_00050980(DAT_000d9a80[0x16]);
  case 0x73:
    puVar9 = (undefined1 *)((uint)puVar9 | 2);
  case 0x69:
    break;
  case 0x6c:
    puVar9 = (undefined1 *)((uint)puVar9 | 1);
  }
  goto switchD_0004da80_caseD_69;
}
