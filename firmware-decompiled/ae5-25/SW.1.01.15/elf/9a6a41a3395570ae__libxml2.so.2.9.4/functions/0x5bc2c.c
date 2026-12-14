// 功能：内部函数：作为内部辅助例程执行数据处理；调用 xmlBufContent、xmlBufUse，操作全局量 LAB_0005bc96、LAB_0005bcbc，根据条件分支处理，包含循环遍历。
// 名称：FUN_0005bc2c
// 地址：0x5bc2c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int FUN_0005bc2c(int *param_1,int *param_2,uint param_3,uint param_4,char param_5,uint param_6,
                uint param_7)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;

  if (param_1 != (int *)0x0) {
    iVar8 = param_1[3];
    iVar7 = param_1[4] - iVar8;
    if (-1 < iVar7) {
      if (iVar7 < *param_2) {
        iVar7 = *param_2;
      }
      if (*param_1 == 0) {
        iVar1 = param_1[6];
      }
      else {
        iVar8 = xmlBufContent(*(undefined4 *)(*param_1 + 0x10));
        iVar1 = xmlBufUse(*(undefined4 *)(*param_1 + 0x10));
      }
      if (param_5 == '\0') {
        if (param_4 != 0) {
          iVar1 = iVar1 + -1;
        }
      }
      else {
        iVar1 = iVar1 + -2;
      }
      if (iVar7 < iVar1) {
        uVar6 = 0;
        uVar2 = 0;
        uVar4 = 0;
LAB_0005bc96:
        if (uVar4 == 0) goto LAB_0005bcbc;
LAB_0005bc98:
        if (param_7 == 0) goto LAB_0005bce2;
        uVar3 = (uint)*(byte *)(iVar8 + iVar7);
        uVar4 = param_7;
        if (uVar3 != 0x27 && uVar3 != 0x22) goto LAB_0005bcdc;
LAB_0005bca6:
        if (uVar2 == 0) {
          uVar2 = 1;
          goto LAB_0005bd24;
        }
        if (uVar3 == uVar6) {
          uVar2 = 0;
          uVar3 = uVar6;
          goto LAB_0005bd24;
        }
        if (uVar4 != 0) goto LAB_0005bce2;
LAB_0005bcb0:
        uVar3 = (uint)*(byte *)(iVar8 + iVar7);
LAB_0005bcb2:
        if (param_3 == uVar3) {
          if (param_5 == '\0') {
            if ((param_4 == 0) || (*(byte *)(iVar8 + iVar7 + 1) == param_4)) goto LAB_0005bd5e;
          }
          else if ((*(byte *)(iVar8 + iVar7 + 1) == param_4) &&
                  (*(char *)(iVar8 + iVar7 + 2) == param_5)) {
LAB_0005bd5e:
            iVar8 = param_1[4];
            iVar1 = param_1[3];
            *param_2 = 0;
            return iVar7 - (iVar8 - iVar1);
          }
        }
        iVar7 = iVar7 + 1;
joined_r0x0005bcba:
        if (iVar7 < iVar1) {
LAB_0005bcbc:
          do {
            uVar3 = (uint)*(byte *)(iVar8 + iVar7);
            if (iVar7 + 4 < iVar1) {
              uVar4 = (param_6 ^ 1) & 1;
            }
            else {
              uVar4 = 0;
            }
            if ((uVar4 == 0) || (uVar3 != 0x3c)) {
              if (param_7 == 0) goto LAB_0005bcb2;
              uVar4 = 0;
              if (uVar3 == 0x27 || uVar3 == 0x22) goto LAB_0005bca6;
LAB_0005bcdc:
              uVar3 = uVar6;
              if (uVar2 == 0) goto code_r0x0005bcde;
            }
            else {
              iVar5 = iVar8 + iVar7;
              if (((*(char *)(iVar5 + 1) == '!') && (*(char *)(iVar5 + 2) == '-')) &&
                 (*(char *)(iVar5 + 3) == '-')) {
                iVar7 = iVar7 + 2;
                goto LAB_0005bc98;
              }
              if (param_7 == 0) goto LAB_0005bcb2;
              if (uVar2 == 0) goto LAB_0005bcb0;
              uVar4 = 0;
              uVar3 = uVar6;
            }
LAB_0005bd24:
            iVar7 = iVar7 + 1;
            if (iVar1 <= iVar7) goto LAB_0005bcf6;
            uVar6 = uVar3;
            if (uVar4 != 0) goto LAB_0005bc98;
          } while( true );
        }
        goto LAB_0005bcf8;
      }
LAB_0005bdb0:
      *param_2 = iVar7;
    }
  }
  return -1;
code_r0x0005bcde:
  if (uVar4 == 0) goto LAB_0005bcb0;
LAB_0005bce2:
  if (iVar1 <= iVar7 + 2) {
    return -1;
  }
  if (((*(char *)(iVar8 + iVar7) != '-') || (*(char *)(iVar8 + iVar7 + 1) != '-')) ||
     (*(char *)(iVar8 + iVar7 + 2) != '>')) {
    iVar7 = iVar7 + 1;
    uVar4 = 1;
    if (iVar7 < iVar1) goto LAB_0005bc96;
LAB_0005bcf6:
    uVar2 = uVar2 | uVar4;
LAB_0005bcf8:
    if (uVar2 != 0) {
      return -1;
    }
    goto LAB_0005bdb0;
  }
  iVar7 = iVar7 + 3;
  goto joined_r0x0005bcba;
}
