// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QCoreApplication::quit、FUN_000134f6，操作全局量 LAB_00013656、LAB_0001365c，根据条件分支处理，包含循环遍历。
// 名称：FUN_00013568
// 地址：0x13568
// 组件：libqevdevkeyboardplugin.so
// 反编译器：Ghidra 12.2

uint FUN_00013568(int param_1,uint param_2,int param_3,uint param_4,int param_5)

{
  byte bVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  byte bVar8;
  uint uVar9;
  uint uVar10;
  byte bVar11;
  int iVar12;
  uint uVar13;

  if (param_3 == 0) {
    uVar10 = 0;
  }
  else {
    uVar10 = param_4 ^ 1;
  }
  iVar3 = 0;
  bVar8 = *(byte *)(param_1 + 0x10);
  iVar7 = 0;
  iVar4 = 0;
  while ((iVar3 < *(int *)(param_1 + 0x20) && ((iVar4 == 0 || (iVar7 == 0))))) {
    iVar12 = *(int *)(param_1 + 0x1c) + iVar3 * 0xc;
    if (*(ushort *)(*(int *)(param_1 + 0x1c) + iVar3 * 0xc) == param_2) {
      if (*(byte *)(iVar12 + 8) == 0) {
        iVar4 = iVar12;
      }
      bVar11 = bVar8;
      if ((*(char *)(param_1 + 0x11) != '\0') && ((*(byte *)(iVar12 + 9) & 2) != 0)) {
        bVar11 = bVar8 ^ 1;
      }
      if (*(byte *)(iVar12 + 8) == bVar11) {
        iVar7 = iVar12;
      }
    }
    iVar3 = iVar3 + 1;
  }
  iVar3 = iVar7;
  if (*(char *)(param_1 + 0x11) == '\0') {
    if (iVar7 == 0) goto LAB_00013656;
LAB_0001365c:
    bVar11 = bVar8;
  }
  else {
    if (iVar7 == 0) {
LAB_00013656:
      if (iVar4 == 0) {
        return 0;
      }
      iVar3 = iVar4;
      goto LAB_0001365c;
    }
    if (-1 < (int)((uint)*(byte *)(iVar7 + 9) << 0x1e)) goto LAB_0001365c;
    bVar11 = bVar8 ^ 1;
  }
  bVar1 = *(byte *)(iVar3 + 9);
  sVar2 = *(short *)(iVar3 + 2);
  uVar13 = *(uint *)(iVar3 + 4);
  if (((bVar1 & 4) == 0) || (*(short *)(iVar3 + 10) == 0)) {
    if (uVar13 + 0xfeffffdc < 3) {
      if (uVar10 == 0) {
        uVar9 = 0;
      }
      else {
        iVar12 = uVar13 + 0xfeffffdc + param_1;
        bVar8 = *(byte *)(iVar12 + 0x11);
        *(byte *)(iVar12 + 0x11) = bVar8 ^ 1;
        if (uVar13 == 0x1000025) {
          uVar9 = 0x2000001;
          if (bVar8 == 1) {
            uVar9 = 0x2000000;
          }
        }
        else if (uVar13 == 0x1000026) {
          uVar9 = 0x3000001;
          if (bVar8 == 1) {
            uVar9 = 0x3000000;
          }
        }
        else {
          uVar9 = 0x1000001;
          uVar13 = 0x1000024;
          if (bVar8 == 1) {
            uVar9 = 0x1000000;
          }
        }
      }
    }
    else {
      if ((((bVar1 & 8) != 0) && (uVar9 = (uint)*(ushort *)(iVar3 + 10), uVar9 != 0)) &&
         (uVar10 != 0)) {
        if (uVar9 == 0x200) {
          return 0x4000000;
        }
        if (uVar9 < 0x201) {
          if (uVar9 == 0x180) {
            return 0x5000000;
          }
          if (uVar9 == 0x181) {
            return 0x5000001;
          }
        }
        else if (uVar9 == 0x300) {
          if (*(char *)(param_1 + 0x1a) == '\0') {
            QCoreApplication::quit();
            return 0;
          }
          return 0;
        }
        if (uVar9 - 0x100 < 0x80) {
          return (uVar9 & 0x7f) + 0x6000000;
        }
        return 0;
      }
      if ((uVar13 == 0x1001120) && (*(char *)(param_1 + 0x1b) != '\0')) {
        if (uVar10 == 0) {
          return 0;
        }
        uVar6 = 2;
LAB_00013724:
        *(undefined4 *)(param_1 + 0x14) = uVar6;
        return 0;
      }
      uVar9 = bVar1 & 1;
      if (((bVar1 & 1) != 0) && (uVar9 = 0, *(char *)(param_1 + 0x1b) != '\0')) {
        if (uVar10 == 0) {
          return 0;
        }
        if ((*(int *)(param_1 + 0x14) != 1) || (*(short *)(param_1 + 0x18) != sVar2)) {
          if (sVar2 == -1) {
            return 0;
          }
          uVar6 = 1;
          *(short *)(param_1 + 0x18) = sVar2;
          goto LAB_00013724;
        }
        uVar9 = 0;
        uVar13 = 0x1ffffff;
        *(undefined4 *)(param_1 + 0x14) = 0;
      }
    }
  }
  else {
    bVar1 = (byte)*(short *)(iVar3 + 10);
    if (param_3 == 0) {
      bVar8 = bVar8 & ~bVar1;
    }
    else {
      bVar8 = bVar8 | bVar1;
    }
    *(byte *)(param_1 + 0x10) = bVar8;
    uVar9 = 0;
  }
  if (iVar4 == iVar3) {
    if (iVar7 == iVar3) goto LAB_00013624;
  }
  else {
    if (iVar7 == 0) goto LAB_00013768;
LAB_00013624:
    if ((*(uint *)(iVar7 + 4) & 0x3e000000) != 0) goto LAB_00013768;
  }
  if ((bVar11 & 0x31) == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = 0x2000000;
  }
  if ((bVar11 & 0xc4) != 0) {
    uVar5 = uVar5 | 0x4000000;
  }
  if ((bVar11 & 8) != 0) {
    uVar5 = uVar5 | 0x8000000;
  }
  uVar13 = uVar13 | uVar5;
LAB_00013768:
  if (*(int *)(param_1 + 0x14) == 2) {
    if ((uVar10 != 0) && (uVar10 = *(byte *)(iVar3 + 9) & 4, (*(byte *)(iVar3 + 9) & 4) == 0)) {
      if (sVar2 == -1) {
        *(uint *)(param_1 + 0x14) = uVar10;
      }
      else {
        for (; (int)uVar10 < *(int *)(param_1 + 0x28); uVar10 = uVar10 + 1) {
          if (*(short *)(*(int *)(param_1 + 0x24) + uVar10 * 6) == sVar2) {
            *(short *)(param_1 + 0x18) = sVar2;
            *(undefined4 *)(param_1 + 0x14) = 1;
            return uVar9;
          }
        }
        *(undefined4 *)(param_1 + 0x14) = 0;
      }
    }
  }
  else if (((*(int *)(param_1 + 0x14) == 1) && (uVar10 != 0)) &&
          (uVar10 = *(byte *)(iVar3 + 9) & 4, (*(byte *)(iVar3 + 9) & 4) == 0)) {
    if (sVar2 != -1) {
      for (; (int)uVar10 < *(int *)(param_1 + 0x28); uVar10 = uVar10 + 1) {
        iVar4 = *(int *)(param_1 + 0x24) + uVar10 * 6;
        if ((*(short *)(*(int *)(param_1 + 0x24) + uVar10 * 6) == *(short *)(param_1 + 0x18)) &&
           (*(short *)(iVar4 + 2) == sVar2)) {
          sVar2 = *(short *)(iVar4 + 4);
          if (sVar2 != -1) goto LAB_0001383a;
          break;
        }
      }
    }
    sVar2 = *(short *)(param_1 + 0x18);
LAB_0001383a:
    uVar13 = 0x1ffffff;
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  if (param_5 == -1) {
    param_5 = 0;
  }
  FUN_000134f6(param_1,param_2,sVar2,uVar13 & 0xc1ffffff,uVar13 & 0x3e000000,param_3,param_4,param_5
              );
  return uVar9;
}
