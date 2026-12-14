// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008b934、FUN_0009763a，操作全局量 LAB_0002b8f2、DAT_000da648，根据条件分支处理，包含循环遍历。
// 名称：FUN_0002b898
// 地址：0x2b898
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_0002b898(int param_1,int param_2,uint param_3)

{
  int iVar1;
  byte *pbVar2;
  int iVar3;
  char *pcVar4;
  uint uVar5;
  int iVar6;
  byte bVar7;
  int iVar8;
  int unaff_r5;
  uint uVar9;
  char cVar10;

  if ((((*(int *)(param_2 + 4) == 1) && (*(int *)(param_2 + 8) == 0)) &&
      (*(int *)(param_2 + 0xc) == 0)) &&
     ((param_3 & 0x80000e80) == 0 && *(int *)(param_2 + 0x10) == 0)) {
    return param_1;
  }
  iVar1 = FUN_0008b934(param_1);
  iVar3 = 0;
  do {
    iVar6 = *(int *)(param_2 + 4 + iVar3 * 8);
    if (iVar6 == 0) {
      if (iVar3 == 0) {
        unaff_r5 = iVar1;
      }
      iVar6 = iVar1;
LAB_0002b8f2:
      iVar8 = unaff_r5;
      if (iVar3 != 0) break;
    }
    else {
      cVar10 = '\0';
      iVar8 = 0;
      for (uVar9 = 1; uVar9 < (uint)(iVar6 + iVar3); uVar9 = uVar9 + 1) {
        if (DAT_000da648 == '\0') {
          for (; (bVar7 = *(char *)(param_1 + iVar8) - 9, bVar7 == 0x17 || (bVar7 < 5));
              iVar8 = iVar8 + 1) {
          }
          for (; ((*(char *)(param_1 + iVar8) != '\0' &&
                  (bVar7 = *(char *)(param_1 + iVar8) - 9, bVar7 != 0x17)) && (4 < bVar7));
              iVar8 = iVar8 + 1) {
          }
        }
        else {
          do {
            cVar10 = *(char *)(param_1 + iVar8);
            if (cVar10 == '\0') break;
            iVar8 = iVar8 + 1;
          } while (DAT_000da648 != cVar10);
        }
      }
      if (iVar3 != 0) {
        iVar6 = iVar8;
        if (cVar10 != '\0') {
          iVar6 = iVar8 + -1;
        }
        goto LAB_0002b8f2;
      }
    }
    iVar3 = 1;
    unaff_r5 = iVar8;
  } while( true );
  if ((int)(param_3 << 0x18) < 0) {
    for (; (bVar7 = *(char *)(param_1 + iVar8) - 9, bVar7 == 0x17 || (bVar7 < 5)); iVar8 = iVar8 + 1
        ) {
    }
  }
  if ((int)param_3 < 0) {
    pcVar4 = (char *)(param_1 + iVar6);
    for (; iVar8 < iVar6; iVar6 = iVar6 + -1) {
      pcVar4 = pcVar4 + -1;
      if (((byte)(*pcVar4 - 9U) != 0x17) && (4 < (byte)(*pcVar4 - 9U))) break;
    }
  }
  iVar3 = *(int *)(param_2 + 0x10);
  if ((iVar3 != 0) && (iVar6 = iVar3, iVar1 <= iVar3)) {
    iVar6 = iVar1;
  }
  if ((*(int *)(param_2 + 8) != 0) && (iVar8 = iVar8 + *(int *)(param_2 + 8) + -1, iVar1 <= iVar8))
  {
    iVar8 = iVar1;
  }
  if (iVar8 < iVar6) {
    iVar6 = iVar6 - iVar8;
  }
  else {
    iVar6 = 0;
  }
  iVar1 = FUN_0009763a(param_1 + iVar8,iVar6);
  if ((int)(param_3 << 0x16) < 0) {
    pbVar2 = (byte *)(iVar1 + -1);
    iVar3 = 0;
    while( true ) {
      pbVar2 = pbVar2 + 1;
      bVar7 = *pbVar2;
      uVar9 = (uint)bVar7;
      if (uVar9 == 0) break;
      uVar5 = uVar9 - 9 & 0xff;
      if ((((uVar5 == 0x17) || (uVar5 < 5)) || (uVar9 - 0x30 < 10)) ||
         ((uVar9 | 0x20) - 0x61 < 0x1a)) {
        *(byte *)(iVar1 + iVar3) = bVar7;
        iVar3 = iVar3 + 1;
      }
    }
    *(byte *)(iVar1 + iVar3) = bVar7;
  }
  if ((int)(param_3 << 0x14) < 0) {
    pbVar2 = (byte *)(iVar1 + -1);
    iVar3 = 0;
    while( true ) {
      pbVar2 = pbVar2 + 1;
      bVar7 = *pbVar2;
      if (bVar7 == 0) break;
      if (bVar7 - 0x20 < 0x5f) {
        *(byte *)(iVar1 + iVar3) = bVar7;
        iVar3 = iVar3 + 1;
      }
    }
    *(byte *)(iVar1 + iVar3) = bVar7;
  }
  if ((int)(param_3 << 0x15) < 0) {
    pbVar2 = (byte *)(iVar1 + -1);
    while( true ) {
      pbVar2 = pbVar2 + 1;
      bVar7 = *pbVar2;
      if (bVar7 == 0) break;
      if (bVar7 - 0x61 < 0x1a) {
        bVar7 = bVar7 - 0x20;
      }
      *pbVar2 = bVar7;
    }
  }
  return iVar1;
}
