// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009fe3c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000a4c20
// 地址：0xa4c20
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

int FUN_000a4c20(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,int param_7
                ,int param_8,undefined2 *param_9)

{
  int iVar1;
  int iVar2;
  short *psVar3;
  int iVar4;
  short *psVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  short *psVar11;
  int iVar12;
  short *local_6c;
  undefined2 *local_68;
  undefined4 local_2c [2];

  if (*(int *)(param_1 + 0x10) == 0) {
    *(int *)(param_1 + 4) = param_7;
    *(int *)(param_1 + 0x10) = param_8;
    *(int *)(param_1 + 8) = param_6;
  }
  local_6c = (short *)((param_3 - param_6 & 0xfffffffeU) + param_2);
  iVar6 = param_6 - param_8 >> 1;
  if (0 < param_5) {
    iVar4 = param_6 / 2;
    psVar11 = local_6c + iVar6 + param_6;
    local_68 = param_9;
    iVar9 = *(int *)(param_1 + 0x10);
    iVar12 = *(int *)(param_1 + 4);
    while( true ) {
      local_6c = local_6c + param_6;
      local_2c[0] = 2;
      iVar2 = param_6 - iVar9 >> 1;
      if (0 < iVar2) {
        psVar5 = local_6c;
        piVar10 = (int *)(param_4 + iVar4 * 4);
        do {
          psVar5 = psVar5 + -1;
          piVar7 = piVar10 + 1;
          *piVar10 = *psVar5 * -0x8000;
          piVar10 = piVar7;
        } while ((int *)(param_4 + (iVar2 + iVar4) * 4) != piVar7);
      }
      if (1 < iVar9) {
        iVar8 = 0;
        psVar5 = local_6c + -iVar2;
        piVar10 = (int *)(param_4 + (iVar4 + iVar2 + 0x3fffffff) * 4);
        psVar3 = local_6c + (iVar2 - param_6);
        do {
          iVar2 = iVar8 * 4;
          iVar1 = iVar8 * 4;
          iVar8 = iVar8 + 1;
          psVar5 = psVar5 + -1;
          piVar10 = piVar10 + 1;
          *piVar10 = (int)*(short *)(iVar12 + 2 + iVar2) * (int)*psVar3 -
                     (int)*(short *)(iVar12 + iVar1) * (int)*psVar5;
          psVar3 = psVar3 + 1;
        } while (iVar8 < iVar9 / 2);
      }
      if (0 < iVar6) {
        piVar10 = (int *)(param_4 + iVar4 * 4);
        psVar5 = local_6c;
        do {
          psVar3 = psVar5 + 1;
          piVar10 = piVar10 + -1;
          *piVar10 = *psVar5 * -0x8000;
          psVar5 = psVar3;
        } while (psVar11 != psVar3);
      }
      if (1 < param_8) {
        psVar5 = local_6c + (param_6 - iVar6);
        iVar9 = 0;
        piVar10 = (int *)(param_4 + (iVar4 - iVar6) * 4);
        psVar3 = psVar11;
        do {
          iVar12 = iVar9 * 4;
          iVar2 = iVar9 * 4;
          iVar9 = iVar9 + 1;
          psVar5 = psVar5 + -1;
          piVar10 = piVar10 + -1;
          *piVar10 = -((int)*psVar5 * (int)*(short *)(param_7 + 2 + iVar2) +
                      (int)*(short *)(param_7 + iVar12) * (int)*psVar3);
          psVar3 = psVar3 + 1;
        } while (iVar9 < param_8 / 2);
      }
      FUN_0009fe3c(param_4,param_6,local_2c);
      psVar11 = psVar11 + param_6;
      *local_68 = (short)local_2c[0];
      param_4 = param_4 + param_6 * 4;
      *(int *)(param_1 + 4) = param_7;
      *(int *)(param_1 + 0x10) = param_8;
      *(int *)(param_1 + 8) = param_6;
      if (param_9 + param_5 == local_68 + 1) break;
      iVar9 = param_8;
      iVar12 = param_7;
      local_68 = local_68 + 1;
    }
  }
  return param_5 * param_6;
}
