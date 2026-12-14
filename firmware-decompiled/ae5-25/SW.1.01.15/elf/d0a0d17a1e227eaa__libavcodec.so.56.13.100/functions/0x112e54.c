// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_003e7d00、FUN_003e7f94，操作全局量 LAB_00112eb6、DAT_0002afcc，根据条件分支处理，包含循环遍历。
// 名称：FUN_00112e54
// 地址：0x112e54
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 FUN_00112e54(int param_1,int *param_2,int *param_3)

{
  int extraout_r1;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  short *psVar6;
  bool bVar7;

  iVar1 = *(int *)(param_1 + 0x67184);
  iVar3 = *(int *)(param_1 + 0x67170);
  iVar5 = *(int *)(param_1 + 0x67180);
  iVar2 = iVar1;
  if (iVar3 < iVar1) {
    iVar2 = 1;
  }
  *(int *)(param_1 + 0x6717c) = iVar5;
  if (iVar3 < iVar1) {
    iVar5 = iVar5 + (iVar2 << (*(uint *)(param_1 + 0x1400) & 0xff));
  }
  if (iVar3 < iVar1) {
    *(int *)(param_1 + 0x6717c) = iVar5;
  }
  if (*(int *)(param_1 + 0x1404) == 0) {
    iVar1 = *(int *)(param_1 + 0x6715c);
    iVar3 = *(int *)(param_1 + 0x67178);
    iVar2 = 1 << (*(uint *)(param_1 + 0x1408) & 0xff);
    if (iVar1 < iVar3) {
      if (iVar3 - iVar1 < iVar2 / 2) goto LAB_00112eb6;
      iVar2 = iVar2 + *(int *)(param_1 + 0x67174);
      *(int *)(param_1 + 0x67160) = iVar2;
    }
    else if ((iVar3 < iVar1) && (iVar3 - iVar1 < -iVar2 / 2)) {
      iVar2 = *(int *)(param_1 + 0x67174) - iVar2;
      *(int *)(param_1 + 0x67160) = iVar2;
    }
    else {
LAB_00112eb6:
      iVar2 = *(int *)(param_1 + 0x67174);
      *(int *)(param_1 + 0x67160) = iVar2;
    }
    iVar1 = iVar1 + iVar2;
    iVar2 = *(int *)(&DAT_0002afcc + param_1);
    iVar4 = iVar1;
    if (iVar2 != 3) goto LAB_00112ef6;
    iVar1 = *(int *)(param_1 + 0x67164) + iVar1;
LAB_00112f00:
    *param_2 = iVar4;
    if (*(int *)(&DAT_0002afcc + param_1) == 1) {
      iVar1 = param_2[1];
      goto LAB_00112f16;
    }
  }
  else {
    if (*(int *)(param_1 + 0x1404) == 1) {
      iVar2 = *(int *)(param_1 + 0x1418);
      if (iVar2 == 0) {
        iVar5 = *(int *)(param_1 + 0x66ca8);
        iVar4 = 0;
LAB_00112f5a:
        if (iVar5 == 0) {
LAB_00112f5c:
          iVar4 = iVar4 + *(int *)(param_1 + 0x1410);
        }
      }
      else {
        iVar3 = iVar3 + iVar5;
        iVar5 = *(int *)(param_1 + 0x66ca8);
        iVar1 = iVar3;
        if (iVar5 == 0) {
          if (iVar3 < 1) {
            if (0 < iVar2) goto LAB_00112fb4;
            iVar4 = 0;
          }
          else {
            iVar1 = iVar3 + -1;
            if (0 < iVar2) {
LAB_00112fb4:
              iVar3 = 0;
              psVar6 = (short *)(param_1 + 0x147e);
              iVar4 = 0;
              do {
                iVar3 = iVar3 + 1;
                psVar6 = psVar6 + 1;
                iVar4 = iVar4 + *psVar6;
              } while (iVar3 < iVar2);
              if (0 < iVar1) {
                iVar1 = iVar1 + -1;
                iVar3 = FUN_003e7d00(iVar1,iVar2);
                iVar4 = iVar4 * iVar3;
                goto LAB_00112ff2;
              }
              iVar4 = 0;
              goto LAB_00112f5a;
            }
            iVar4 = 0;
            if (iVar3 + -1 != 0) {
              iVar1 = iVar3 + -2;
              iVar4 = 0;
              goto LAB_00112ff2;
            }
          }
          goto LAB_00112f5c;
        }
        if (0 < iVar2) goto LAB_00112fb4;
        if (0 < iVar3) {
          iVar1 = iVar3 + -1;
          iVar4 = 0;
LAB_00112ff2:
          psVar6 = (short *)(param_1 + 0x147e);
          FUN_003e7f94(iVar1,iVar2);
          do {
            psVar6 = psVar6 + 1;
            iVar4 = iVar4 + *psVar6;
          } while ((short *)(param_1 + 0x1480 + extraout_r1 * 2) != psVar6);
          goto LAB_00112f5a;
        }
        iVar4 = 0;
      }
      iVar2 = *(int *)(&DAT_0002afcc + param_1);
      bVar7 = iVar2 == 3;
      iVar4 = *(int *)(param_1 + 0x67168) + iVar4;
      if (bVar7) {
        iVar2 = *(int *)(param_1 + 0x6716c);
      }
      iVar1 = *(int *)(param_1 + 0x1414) + iVar4;
      if (bVar7) {
        iVar1 = iVar1 + iVar2;
        goto LAB_00112f00;
      }
    }
    else {
      iVar1 = (iVar3 + iVar5) * 2;
      if (*(int *)(param_1 + 0x66ca8) == 0) {
        iVar1 = iVar1 + -1;
      }
      iVar2 = *(int *)(&DAT_0002afcc + param_1);
      iVar4 = iVar1;
    }
LAB_00112ef6:
    if (iVar2 != 2) goto LAB_00112f00;
    iVar4 = *param_2;
  }
  param_2[1] = iVar1;
LAB_00112f16:
  if (iVar1 <= iVar4) {
    iVar4 = iVar1;
  }
  *param_3 = iVar4;
  return 0;
}
