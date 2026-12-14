// 功能：内部函数：作为内部辅助例程执行数据处理；调用 LZCOUNT，使用字符串 "d\\UQMHFNKIGNJEHFJLG<<<<<"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001d5c4
// 地址：0x1d5c4
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

void FUN_0001d5c4(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

{
  uint uVar1;
  int iVar2;
  short sVar3;
  undefined2 *puVar4;
  short sVar5;
  int *piVar6;
  int iVar7;
  short *psVar8;
  int iVar9;
  char *pcVar10;

  iVar9 = 0;
  do {
    if (0 < param_2) {
      sVar5 = 0x67;
      iVar7 = *(int *)(param_1 + 8) * iVar9;
      piVar6 = (int *)(param_4 + iVar7 * 4);
      psVar8 = (short *)(param_5 + iVar7 * 2);
      pcVar10 = "d\\UQMHFNKIGNJEHFJLG<<<<<";
      while( true ) {
        iVar2 = *piVar6 << 2;
        if (iVar2 == 0) {
          sVar3 = -0x7fff;
        }
        else {
          uVar1 = 0x1fU - LZCOUNT(iVar2) & 0xffff;
          sVar3 = (short)(iVar2 << (0xf - uVar1 & 0xff));
          if (0xf < uVar1) {
            sVar3 = (short)(iVar2 >> (uVar1 - 0xf & 0xff));
          }
          sVar3 = sVar3 + 0x4000;
          sVar3 = (short)((((int)sVar3 *
                            (int)(short)((short)((int)sVar3 *
                                                 (int)(short)((short)((int)sVar3 *
                                                                      (int)(short)((short)(sVar3 *
                                                  -0x579 >> 0xf) + 0x9f1) >> 0xf) + -0x1461) >> 0xf)
                                        + 0x3d82) >> 0xf) + -0x1a89) * 0x10000 >> 0x14) +
                  (0x12 - (short)LZCOUNT(iVar2)) * 0x400;
        }
        *psVar8 = sVar3 + sVar5 * -0x40;
        if (piVar6 + 1 == (int *)(param_4 + (param_2 + iVar7) * 4)) break;
        sVar5 = (short)*pcVar10;
        piVar6 = piVar6 + 1;
        psVar8 = psVar8 + 1;
        pcVar10 = pcVar10 + 1;
      }
    }
    if (param_2 < param_3) {
      iVar7 = *(int *)(param_1 + 8) * iVar9;
      puVar4 = (undefined2 *)(param_5 + (iVar7 + param_2 + 0x7fffffff) * 2);
      do {
        puVar4 = puVar4 + 1;
        *puVar4 = 0xc800;
      } while (puVar4 != (undefined2 *)(param_5 + -2 + (param_3 + iVar7) * 2));
    }
    iVar9 = iVar9 + 1;
  } while (iVar9 < param_6);
  return;
}
