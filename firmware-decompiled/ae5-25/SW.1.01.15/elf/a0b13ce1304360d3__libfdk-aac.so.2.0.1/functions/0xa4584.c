// 功能：内部函数：作为内部辅助例程执行数据处理；调用 LZCOUNT，操作全局量 DAT_000d1022、DAT_000d1034，根据条件分支处理，包含循环遍历。
// 名称：FUN_000a4584
// 地址：0xa4584
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_000a4584(int *param_1,int param_2,int param_3)

{
  int *piVar2;
  int *piVar1;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  short *psVar8;
  short sVar9;

  if (param_3 < 1) {
    return;
  }
  piVar7 = (int *)(param_2 + -4);
  piVar1 = param_1;
  do {
    piVar2 = piVar1 + 1;
    iVar4 = *piVar1;
    if (iVar4 < 1) {
      iVar4 = -0x80000000;
    }
    else {
      uVar6 = 1 - LZCOUNT(iVar4);
      iVar5 = -0x80000000 - (iVar4 << (LZCOUNT(iVar4) - 1U & 0xff));
      sVar9 = -0x8000;
      uVar3 = 0;
      iVar4 = iVar5;
      psVar8 = &DAT_000d1022;
      while( true ) {
        uVar3 = (uint)((uint6)((int6)iVar4 * (int6)sVar9 + (int6)(int)uVar3 * 0x10000) >> 0x10);
        iVar4 = (int)((ulonglong)((longlong)iVar4 * (longlong)iVar5) >> 0x20) << 1;
        if (psVar8 == (short *)&DAT_000d1034) break;
        sVar9 = *psVar8;
        psVar8 = psVar8 + 1;
      }
      iVar4 = (int)((longlong)(int)uVar3 * 0x71547653 + ((ulonglong)uVar3 << 0x20) >> 0x20);
      if (uVar6 == 0) {
        uVar3 = 5;
      }
      else {
        if ((int)uVar6 < 0) {
          uVar3 = ~uVar6;
        }
        else {
          uVar3 = uVar6;
        }
        iVar5 = LZCOUNT(uVar3);
        iVar4 = (iVar4 >> (0x20U - iVar5 & 0xff)) + (uVar6 << (iVar5 - 2U & 0xff));
        if (0 < (int)(0x1bU - iVar5)) {
          iVar4 = iVar4 << (0x1bU - iVar5 & 0xff);
          goto LAB_000a4616;
        }
        uVar3 = iVar5 - 0x1b;
      }
      iVar4 = iVar4 >> (uVar3 & 0xff);
    }
LAB_000a4616:
    piVar7 = piVar7 + 1;
    *piVar7 = iVar4;
    piVar1 = piVar2;
    if (piVar2 == param_1 + param_3) {
      return;
    }
  } while( true );
}
