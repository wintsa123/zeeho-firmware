// 功能：内部函数：作为内部辅助例程执行数据处理；调用 LZCOUNT，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0009d5fc
// 地址：0x9d5fc
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

int FUN_0009d5fc(int *param_1,int param_2,uint param_3,int *param_4)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;

  iVar6 = *param_1 >> 6;
  *param_4 = iVar6;
  if ((int)param_3 < 2) {
    if (param_3 != 1) {
      return 6;
    }
    if (iVar6 < 0) {
      iVar6 = -iVar6;
    }
  }
  else {
    uVar8 = 1;
    iVar6 = 0;
    piVar7 = param_4;
    while( true ) {
      piVar5 = param_1;
      param_1 = piVar5 + 1;
      if ((uVar8 & 1) != 0) {
        param_4[iVar6] =
             param_4[iVar6] +
             (int)((ulonglong)((longlong)*param_1 * (longlong)param_4[iVar6]) >> 0x20) * 2;
      }
      uVar8 = uVar8 + 1;
      iVar2 = *param_1 >> 6;
      piVar7 = piVar7 + 1;
      *piVar7 = iVar2;
      if (param_3 == uVar8) break;
      iVar6 = (int)uVar8 >> 1;
      piVar1 = param_4;
      piVar3 = piVar7;
      while( true ) {
        iVar4 = *piVar1;
        *piVar1 = iVar4 + (int)((ulonglong)((longlong)piVar5[2] * (longlong)iVar2) >> 0x20) * 2;
        *piVar3 = *piVar3 + (int)((ulonglong)((longlong)piVar5[2] * (longlong)iVar4) >> 0x20) * 2;
        if (piVar1 + 1 == param_4 + iVar6) break;
        iVar2 = piVar3[-1];
        piVar1 = piVar1 + 1;
        piVar3 = piVar3 + -1;
      }
    }
    iVar6 = 0;
    piVar7 = param_4;
    do {
      piVar5 = piVar7 + 1;
      iVar2 = *piVar7;
      if (iVar2 < 0) {
        iVar2 = -iVar2;
      }
      if (iVar6 < iVar2) {
        iVar6 = iVar2;
      }
      piVar7 = piVar5;
    } while (param_4 + param_3 != piVar5);
  }
  iVar2 = 6;
  uVar8 = 0;
  if (iVar6 != 0) {
    uVar8 = LZCOUNT(iVar6) - 1;
    if (5 < (int)uVar8) {
      uVar8 = 6;
    }
    iVar2 = 6 - uVar8;
  }
  param_4 = param_4 + -1;
  piVar7 = (int *)(param_2 + -4);
  iVar6 = 0;
  do {
    param_4 = param_4 + 1;
    iVar6 = iVar6 + 1;
    piVar7 = piVar7 + 1;
    *piVar7 = *param_4 << (uVar8 & 0xff);
  } while (iVar6 < (int)param_3);
  return iVar2;
}
