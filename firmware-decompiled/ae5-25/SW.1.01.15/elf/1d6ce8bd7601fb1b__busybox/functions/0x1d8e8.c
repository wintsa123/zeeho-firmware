// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008b6e8、FUN_0009ce70、FUN_00097564、FUN_0009d99a、FUN_0008bb28，使用字符串 "bad line %u: %d tokens found, %d needed"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001d8e8
// 地址：0x1d8e8
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_0001d8e8(undefined4 *param_1,int param_2,uint param_3,char *param_4)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  char cVar5;
  char cVar6;
  char *pcVar7;
  char *pcVar8;
  char *pcVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;

  if (param_1 == (undefined4 *)0x0) {
    return 0;
  }
  uVar13 = param_3 & 0xff;
  cVar6 = '\0';
  pcVar9 = param_4;
  if ((param_3 & 0x800000) != 0) {
    pcVar9 = param_4 + 1;
    cVar6 = *param_4;
  }
  while( true ) {
    do {
      FUN_0008b6e8(param_2,0,uVar13 << 2);
      iVar1 = FUN_0009ce70(param_1 + 2,param_1 + 4,*param_1);
      if (iVar1 < 1) {
        if (iVar1 != 0) {
          return 0;
        }
      }
      else {
        iVar11 = param_1[2];
        while ((((param_1[6] = param_1[6] + 1, *(char *)(iVar11 + iVar1 + -1) != '\n' ||
                 (iVar1 = iVar1 + -1, iVar1 != 0)) &&
                (iVar10 = iVar1 + -1, *(char *)(iVar11 + iVar10) == '\\')) &&
               (iVar2 = FUN_0009ce70(param_1 + 3,param_1 + 5,*param_1), iVar1 = iVar10, 0 < iVar2)))
        {
          iVar1 = iVar10 + iVar2;
          if ((uint)param_1[4] < iVar1 + 1U) {
            param_1[4] = iVar1 + 1U;
            iVar11 = FUN_00097564(iVar11);
            param_1[2] = iVar11;
          }
          FUN_0009d99a(iVar11 + iVar10,param_1[3],iVar2);
        }
        *(undefined1 *)(iVar11 + iVar1) = 0;
      }
      pcVar7 = (char *)param_1[2];
      if ((param_3 & 0x20000) != 0) {
        iVar1 = FUN_0008bb28(pcVar7,pcVar9 + 1);
        pcVar7 = pcVar7 + iVar1;
      }
      pcVar3 = pcVar7;
      if ((int)(param_3 << 7) < 0) {
        pcVar3 = (char *)FUN_000976f2();
      }
      cVar5 = *pcVar3;
    } while (((cVar5 == '\0') || (*pcVar9 == cVar5)) || (cVar5 == cVar6));
    if ((int)(param_3 << 10) < 0) {
      FUN_0008603c(param_1[1]);
      uVar4 = FUN_00097514(pcVar7);
      param_1[1] = uVar4;
    }
    iVar1 = 0;
    uVar12 = param_3 & 0x400000;
    pcVar3 = pcVar9 + 1;
    do {
      *(char **)(param_2 + iVar1 * 4) = pcVar7;
      if ((uVar13 - 1 == iVar1) && ((int)(param_3 << 0xd) < 0)) {
        if (uVar12 == 0) {
          cVar5 = '\0';
        }
        else {
          cVar5 = *pcVar9;
        }
        pcVar8 = (char *)FUN_0008b878(pcVar7,cVar5);
        if ((param_3 & 0x20000) != 0) {
          pcVar7 = pcVar8;
          do {
            pcVar8 = pcVar7;
            iVar11 = FUN_0008b864(pcVar3,pcVar8[-1]);
            pcVar7 = pcVar8 + -1;
          } while (iVar11 != 0);
        }
      }
      else {
        if ((*pcVar9 == '\0') || (uVar12 == 0)) {
          pcVar8 = pcVar3;
        }
        else {
          pcVar8 = pcVar9;
        }
        iVar11 = FUN_0008ec00(pcVar7,pcVar8);
        pcVar8 = pcVar7 + iVar11;
      }
      pcVar7 = pcVar8;
      if ((uVar12 == 0) || (*pcVar9 != *pcVar8)) {
        if (*pcVar8 != '\0') {
          pcVar7 = pcVar8 + 1;
          *pcVar8 = '\0';
        }
      }
      else {
        *pcVar8 = '\0';
      }
      if ((int)(param_3 << 0xf) < 0) {
        iVar11 = FUN_0008bb28(pcVar7,pcVar3);
        pcVar7 = pcVar7 + iVar11;
      }
      iVar1 = iVar1 + 1;
    } while (((*pcVar7 != '\0') && (*pcVar9 != *pcVar7)) && (iVar1 < (int)uVar13));
    if ((int)((param_3 & 0xffff) >> 8) <= iVar1) break;
    FUN_000974ac("bad line %u: %d tokens found, %d needed",param_1[6],iVar1);
    if ((int)(param_3 << 0xb) < 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00080764();
    }
  }
  return iVar1;
}
