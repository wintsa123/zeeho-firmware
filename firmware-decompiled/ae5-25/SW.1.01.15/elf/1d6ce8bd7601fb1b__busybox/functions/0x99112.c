// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000986b4、FUN_0008b2f8，操作全局量 LAB_00099152、LAB_0009927a，根据条件分支处理，包含循环遍历。
// 名称：FUN_00099112
// 地址：0x99112
// 组件：busybox
// 反编译器：Ghidra 12.2

uint FUN_00099112(int param_1,char *param_2,int param_3,undefined4 param_4)

{
  byte *pbVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  int *piVar8;
  undefined2 uVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  undefined2 *puVar13;
  int iStack_28;
  char *pcStack_24;
  int iStack_20;
  undefined4 uStack_1c;

  uStack_1c = param_4;
  iStack_20 = param_3;
  pcStack_24 = param_2;
  iStack_28 = param_1;
  if (param_1 == 2) {
    iVar4 = 0;
    do {
      iVar10 = 0;
      iVar11 = 0;
      do {
        pbVar1 = (byte *)(param_2 + iVar11);
        if (9 < *pbVar1 - 0x30) {
          if (iVar11 == 0) {
            return 0;
          }
          if (iVar11 == 1) goto LAB_00099152;
          iVar11 = 2;
          break;
        }
        iVar11 = iVar11 + 1;
        iVar10 = iVar10 * 10 + (uint)*pbVar1 + -0x30;
      } while (iVar11 != 3);
      if (*param_2 == '0') {
        return 0;
      }
LAB_00099152:
      if (0xff < iVar10) {
        return 0;
      }
      *(char *)(param_3 + iVar4) = (char)iVar10;
      if (param_2[iVar11] == '\0') {
        return (uint)(iVar4 == 3);
      }
      if (param_2[iVar11] != '.') {
        return 0;
      }
      iVar4 = iVar4 + 1;
      param_2 = param_2 + iVar11 + 1;
      if (iVar4 == 4) {
        return 0;
      }
    } while( true );
  }
  if (param_1 != 10) {
    puVar5 = (undefined4 *)FUN_000986b4();
    *puVar5 = 0x61;
    return 0xffffffff;
  }
  if (*param_2 == ':') {
    if (param_2[1] != ':') {
      return 0;
    }
    param_2 = param_2 + 1;
  }
  uVar12 = 0;
  uVar6 = 0xffffffff;
  while ((*param_2 == ':' && (uVar6 == 0xffffffff))) {
    cVar2 = param_2[1];
    *(undefined2 *)((int)&iStack_28 + (uVar12 & 7) * 2) = 0;
    param_2 = param_2 + 1;
    uVar6 = uVar12;
    if (cVar2 == '\0') {
      bVar3 = false;
      goto LAB_0009927a;
    }
    if (uVar12 == 7) {
      return 0;
    }
LAB_000991c6:
    uVar12 = uVar12 + 1;
  }
  iVar4 = 0;
  iVar10 = 0;
  do {
    uVar9 = (undefined2)iVar4;
    uVar7 = (byte)param_2[iVar10] - 0x30;
    if (9 < uVar7) {
      uVar7 = (byte)param_2[iVar10] | 0x20;
      if (5 < uVar7 - 0x61) {
        if (iVar10 == 0) {
          return 0;
        }
        break;
      }
      uVar7 = uVar7 - 0x57;
    }
    iVar4 = uVar7 + iVar4 * 0x10;
    uVar9 = (undefined2)iVar4;
    iVar10 = iVar10 + 1;
  } while (iVar10 != 4);
  cVar2 = param_2[iVar10];
  *(undefined2 *)((int)&iStack_28 + (uVar12 & 7) * 2) = uVar9;
  if (cVar2 == '\0') {
    bVar3 = false;
    if (uVar6 == 0xffffffff) {
      if (uVar12 != 7) {
        return 0;
      }
      goto LAB_00099210;
    }
  }
  else {
    if (uVar12 == 7) {
      return 0;
    }
    if (cVar2 == ':') {
      param_2 = param_2 + iVar10 + 1;
      goto LAB_000991c6;
    }
    if (cVar2 != '.') {
      return 0;
    }
    if ((int)uVar12 < 6) {
      if (uVar6 == 0xffffffff) {
        return 0;
      }
    }
    else if (uVar6 == 0xffffffff) {
      bVar3 = true;
      goto LAB_00099210;
    }
    uVar12 = uVar12 + 1;
    bVar3 = true;
  }
LAB_0009927a:
  puVar13 = (undefined2 *)((int)&iStack_28 + uVar6 * 2);
  FUN_0008b2f8((int)&iStack_28 + ((uVar6 + 7) - uVar12) * 2,puVar13,((uVar12 + 1) - uVar6) * 2);
  for (iVar4 = 0; iVar4 < (int)(7 - uVar12); iVar4 = iVar4 + 1) {
    *puVar13 = 0;
    puVar13 = puVar13 + 1;
  }
LAB_00099210:
  piVar8 = &iStack_28;
  iVar4 = param_3 + 2;
  do {
    uVar9 = *(undefined2 *)piVar8;
    iVar10 = iVar4 + 2;
    *(char *)(iVar4 + -2) = (char)((ushort)uVar9 >> 8);
    *(char *)(iVar4 + -1) = (char)uVar9;
    piVar8 = (int *)((int)piVar8 + 2);
    iVar4 = iVar10;
  } while (param_3 + 0x12 != iVar10);
  if (!bVar3) {
    return 1;
  }
  iVar4 = FUN_00099112(2,param_2,param_3 + 0xc);
  return (uint)(0 < iVar4);
}
