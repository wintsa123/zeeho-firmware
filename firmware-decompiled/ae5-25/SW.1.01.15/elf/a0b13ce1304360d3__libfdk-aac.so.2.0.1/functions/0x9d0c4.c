// 功能：内部函数：作为内部辅助例程执行数据处理；调用 LZCOUNT，操作全局量 DAT_000c69df，根据条件分支处理，包含循环遍历。
// 名称：FUN_0009d0c4
// 地址：0x9d0c4
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_0009d0c4(int *param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7,int param_8)

{
  short sVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  short *psVar7;
  short *psVar6;
  int iVar8;
  int *piVar9;
  uint uVar10;

  if (param_5 == -1) {
    param_1 = param_1 + param_2 + 0x3fffffff;
  }
  iVar3 = (int)(char)(&DAT_000c69df)[param_7];
  if (param_2 != 0) {
    iVar8 = (param_7 + 0x7fffffff) * 2;
    sVar1 = *(short *)(param_6 + (param_7 + 0x7fffffff) * 2);
    param_6 = param_6 + iVar8;
    piVar9 = (int *)(param_8 + (param_7 + 0x3fffffff) * 4);
    uVar10 = iVar3 - param_4;
    do {
      if (param_3 - iVar3 < 1) {
        iVar4 = *param_1 >> (iVar3 - param_3 & 0xffU);
      }
      else {
        iVar4 = *param_1 << (param_3 - iVar3 & 0xffU);
      }
      uVar5 = iVar4 - (int)((ulonglong)((longlong)*piVar9 * (longlong)sVar1) >> 0x10);
      if (param_7 == 1) {
        piVar2 = piVar9 + -1;
      }
      else {
        piVar2 = piVar9;
        psVar6 = (short *)(param_6 + -2);
        do {
          psVar7 = psVar6 + -1;
          uVar5 = (uint)(((ulonglong)uVar5 << 0x20) -
                         (longlong)((int)*psVar6 << 0x10) * (longlong)piVar2[-1] >> 0x20);
          *piVar2 = piVar2[-1] +
                    (int)((ulonglong)((longlong)(int)uVar5 * (longlong)*psVar6) >> 0x10) * 4;
          piVar2 = piVar2 + -1;
          psVar6 = psVar7;
        } while (psVar7 != (short *)(param_6 - (iVar8 + 2)));
        piVar2 = piVar9 + -param_7;
      }
      iVar4 = LZCOUNT(uVar5 ^ (int)uVar5 >> 0x1f);
      if ((int)uVar10 < 0) {
        if (param_4 - iVar3 < 0x20 - iVar4) {
          iVar4 = (int)uVar5 >> (param_4 - iVar3 & 0xffU);
          if (iVar4 < -0x7fffffff) {
            iVar4 = -0x7fffffff;
          }
        }
        else {
          iVar4 = 0;
        }
      }
      else if ((int)uVar10 < iVar4) {
        iVar4 = uVar5 << (uVar10 & 0xff);
        if (iVar4 < -0x7fffffff) {
          iVar4 = -0x7fffffff;
        }
      }
      else if ((int)uVar5 < 1) {
        iVar4 = -0x7fffffff;
      }
      else {
        iVar4 = 0x7fffffff;
      }
      *param_1 = iVar4;
      param_2 = param_2 + -1;
      piVar2[1] = uVar5 << 1;
      param_1 = param_1 + param_5;
    } while (param_2 != 0);
  }
  return;
}
