// 功能：内部函数：作为内部辅助例程执行数据处理；调用 LZCOUNT，操作全局量 DAT_000b6bb4、DAT_000b6bbc，根据条件分支处理，包含循环遍历。
// 名称：FUN_0004511c
// 地址：0x4511c
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_0004511c(int param_1,int param_2,int param_3,short *param_4,int param_5)

{
  short sVar1;
  int iVar2;
  int *piVar3;
  short *psVar4;
  short *psVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;

  sVar1 = *(short *)(&DAT_000b6bb4 + (-param_1 & 3U) * 2);
  iVar7 = 0x1d70;
  if (param_5 == 0) {
    iVar7 = 0x33e4;
  }
  if (0 < param_2) {
    piVar3 = (int *)(param_3 + -4);
    iVar6 = (-param_1 >> 2) + 1;
    psVar4 = param_4;
    do {
      while( true ) {
        piVar3 = piVar3 + 1;
        iVar2 = (int)((ulonglong)((longlong)*piVar3 * (longlong)sVar1) >> 0x10);
        if (-1 < iVar2) break;
        uVar8 = LZCOUNT(-iVar2) - 1;
        uVar9 = (iVar6 - uVar8) + 1;
        psVar5 = psVar4 + 1;
        uVar10 = (((int)uVar9 >> 2) - (uVar9 & 0xfffffffc)) + 0xc;
        if (0x1e < (int)uVar10) {
          uVar10 = 0x1f;
        }
        *psVar4 = -(short)(((int)*(short *)(&DAT_000b6bbc +
                                           ((-iVar2 << (uVar8 & 0xff)) >> 0x15 & 0xfffffdffU) * 2) *
                            (int)*(short *)(&DAT_000b6bac + (uVar9 & 3) * 2) >> (uVar10 & 0xff)) +
                           iVar7 >> 0xf);
        psVar4 = psVar5;
        if (psVar5 == param_4 + param_2) {
          return;
        }
      }
      if (iVar2 == 0) {
        *psVar4 = (short)((ulonglong)((longlong)*piVar3 * (longlong)sVar1) >> 0x10);
      }
      else {
        uVar9 = (iVar6 - (LZCOUNT(iVar2) - 1U)) + 1;
        uVar8 = (((int)uVar9 >> 2) - (uVar9 & 0xfffffffc)) + 0xc;
        if (0x1e < (int)uVar8) {
          uVar8 = 0x1f;
        }
        *psVar4 = (short)(((int)*(short *)(&DAT_000b6bbc +
                                          ((iVar2 << (LZCOUNT(iVar2) - 1U & 0xff)) >> 0x15 &
                                          0xfffffdffU) * 2) *
                           (int)*(short *)(&DAT_000b6bac + (uVar9 & 3) * 2) >> (uVar8 & 0xff)) +
                          iVar7 >> 0xf);
      }
      psVar4 = psVar4 + 1;
    } while (psVar4 != param_4 + param_2);
  }
  return;
}
