// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009c2f6、FUN_000986b4、FUN_000859b8、FUN_0009d99a、FUN_0008b864，操作全局量 LAB_0008897e、LAB_0008899e，根据条件分支处理，包含循环遍历。
// 名称：FUN_0008892c
// 地址：0x8892c
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_0008892c(undefined1 *param_1,uint param_2,int param_3,char *param_4,uint param_5,
                code *param_6,undefined4 *param_7)

{
  bool bVar1;
  int *piVar2;
  undefined4 *puVar3;
  char *pcVar4;
  undefined1 *puVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  bool bVar9;
  int iVar10;
  uint uVar11;
  char cVar12;
  int iVar13;
  char *pcVar14;
  uint uVar15;
  char *pcVar16;
  int iVar17;
  int iVar18;
  undefined8 uVar19;
  undefined1 auStack_90 [16];
  uint local_80;

  if ((param_3 == 0) && ((param_5 & 2) == 0)) {
    param_3 = 8;
  }
  if ((*param_4 != '\0') && (param_3 != 4)) {
    param_3 = 0;
  }
  puVar5 = param_1 + param_2;
  while( true ) {
    if ((0xfff < param_2 + 1) || (*param_4 != '/')) break;
    *puVar5 = 0x2f;
    param_4 = param_4 + 1;
    param_2 = param_2 + 1;
    puVar5 = puVar5 + 1;
  }
  bVar1 = false;
  bVar9 = false;
  iVar18 = 0;
  iVar13 = 0;
  while( true ) {
    cVar12 = param_4[iVar13];
    if (((cVar12 == '*') || (cVar12 == '?')) || ((bVar9 && (cVar12 == ']')))) goto LAB_0008897e;
    if (cVar12 == '\0') break;
    if (cVar12 == '[') {
      bVar9 = true;
    }
    else if ((cVar12 == '\\') && ((param_5 & 0x40) == 0)) {
      cVar12 = (param_4 + iVar13)[1];
      if ((bVar9) && (cVar12 == ']')) goto LAB_0008897e;
      if (cVar12 == '\0') {
        return 0;
      }
      iVar13 = iVar13 + 1;
    }
    if (param_4[iVar13] == '/') {
      if (bVar1) {
        return 0;
      }
      param_2 = param_2 + 1 + iVar18;
      iVar18 = -1;
      param_4 = param_4 + iVar13 + 1;
      iVar13 = -1;
      bVar9 = bVar1;
    }
    iVar17 = iVar18 + param_2;
    if (iVar17 + 1U < 0x1000) {
      iVar18 = iVar18 + 1;
      param_1[iVar17] = param_4[iVar13];
    }
    else {
      bVar1 = bVar9;
      if (!bVar9) {
        return 0;
      }
    }
    iVar13 = iVar13 + 1;
    param_3 = 0;
  }
  if (bVar1) {
    return 0;
  }
  param_2 = param_2 + iVar18;
  param_4 = param_4 + iVar13;
LAB_0008897e:
  param_1[param_2] = 0;
  if (*param_4 == '\0') {
    if ((param_5 & 2) == 0) {
      if (param_3 == 0) goto LAB_0008899e;
LAB_00088a62:
      bVar9 = false;
    }
    else {
      if ((param_3 == 10) || (param_3 == 0)) {
LAB_0008899e:
        iVar13 = FUN_0009c2f6(param_1,auStack_90);
        if (iVar13 == 0) {
          param_3 = 0;
          if ((local_80 & 0xf000) == 0x4000) {
            param_3 = 4;
          }
          if ((param_5 & 2) == 0) goto LAB_00088a62;
          goto LAB_00088c32;
        }
        piVar2 = (int *)FUN_000986b4();
        iVar13 = *piVar2;
        if (iVar13 == 2) {
          return 0;
        }
        goto LAB_000889b8;
      }
LAB_00088c32:
      if (param_3 != 4) goto LAB_00088a62;
      bVar9 = true;
    }
    puVar3 = (undefined4 *)FUN_000859b8(param_2 + 6);
    if (puVar3 == (undefined4 *)0x0) {
      return 1;
    }
    *(undefined4 **)*param_7 = puVar3;
    *puVar3 = 0;
    FUN_0009d99a(puVar3 + 1,param_1,param_2 + 1);
    if (((bVar9) && (param_2 != 0)) && ((param_1 + param_2)[-1] != '/')) {
      *(undefined1 *)((int)puVar3 + param_2 + 4) = 0x2f;
      *(undefined1 *)((int)puVar3 + param_2 + 5) = 0;
    }
    *param_7 = puVar3;
  }
  else {
    pcVar4 = (char *)FUN_0008b864(param_4,0x2f);
    if ((pcVar4 == (char *)0x0) || ((int)(param_5 << 0x19) < 0)) {
LAB_00088afe:
      cVar12 = '/';
    }
    else {
      pcVar16 = pcVar4;
      do {
        pcVar14 = pcVar16;
        if (pcVar14 <= param_4) break;
        pcVar16 = pcVar14 + -1;
      } while (pcVar14[-1] == '\\');
      if (-1 < ((int)pcVar4 - (int)pcVar14) * -0x80000000) goto LAB_00088afe;
      pcVar4 = pcVar4 + -1;
      cVar12 = '\\';
    }
    puVar5 = &LAB_000ac7e8_1;
    if (param_2 != 0) {
      puVar5 = param_1;
    }
    iVar13 = FUN_0009856e(puVar5);
    uVar19 = FUN_000986b4();
    piVar2 = (int *)uVar19;
    if (iVar13 != 0) {
      iVar18 = *piVar2;
      if ((param_5 & 0x80) == 0) {
        uVar11 = 4;
      }
      else {
        uVar11 = 0;
      }
      uVar15 = (int)param_5 >> 5 & 2;
      pcVar16 = "";
      if (pcVar4 != (char *)0x0) {
        pcVar16 = pcVar4;
      }
      iVar17 = (int)((ulonglong)uVar19 >> 0x20);
      while( true ) {
        *piVar2 = 0;
        uVar19 = FUN_000985a2(iVar13,iVar17);
        iVar6 = (int)uVar19;
        if (iVar6 == 0) break;
        if (((pcVar4 == (char *)0x0) || ((*(byte *)(iVar6 + 0x12) & 0xfb) == 0)) ||
           (iVar17 = (int)((ulonglong)uVar19 >> 0x20), *(byte *)(iVar6 + 0x12) == 10)) {
          iVar10 = iVar6 + 0x13;
          uVar19 = FUN_0008b934(iVar10);
          uVar7 = (uint)uVar19;
          iVar17 = (int)((ulonglong)uVar19 >> 0x20);
          if (uVar7 < 0x1000 - param_2) {
            if (pcVar4 != (char *)0x0) {
              *pcVar4 = '\0';
            }
            uVar19 = FUN_00099c88(param_4,iVar10,uVar11 | uVar15);
            iVar17 = (int)((ulonglong)uVar19 >> 0x20);
            if (((int)uVar19 == 0) &&
               ((((pcVar4 == (char *)0x0 || ((param_5 & 0x80) == 0)) ||
                 ((*(char *)(iVar6 + 0x13) != '.' ||
                  ((*(char *)(iVar6 + 0x14) != '\0' && (*(short *)(iVar6 + 0x14) != 0x2e)))))) ||
                (iVar8 = FUN_00099c88(param_4,iVar10,uVar15 | 4), iVar17 = iVar10, iVar8 == 0)))) {
              FUN_0009d99a(param_1 + param_2,iVar10,uVar7 + 1);
              if (pcVar4 != (char *)0x0) {
                *pcVar4 = cVar12;
              }
              uVar19 = FUN_0008892c(param_1,uVar7 + param_2,*(undefined1 *)(iVar6 + 0x12),pcVar16,
                                    param_5,param_6,param_7);
              iVar17 = (int)((ulonglong)uVar19 >> 0x20);
              if ((int)uVar19 != 0) {
                FUN_00098558(iVar13);
                return (int)uVar19;
              }
            }
          }
        }
      }
      iVar17 = *piVar2;
      if (pcVar4 != (char *)0x0) {
        *pcVar4 = cVar12;
      }
      FUN_00098558(iVar13);
      if ((iVar17 == 0) || (iVar13 = (*param_6)(param_1,*piVar2), (param_5 & 1) == 0 && iVar13 == 0)
         ) {
        *piVar2 = iVar18;
        return 0;
      }
      return 2;
    }
    iVar13 = *piVar2;
LAB_000889b8:
    iVar13 = (*param_6)(param_1,iVar13);
    if ((param_5 & 1) != 0 || iVar13 != 0) {
      return 2;
    }
  }
  return 0;
}
