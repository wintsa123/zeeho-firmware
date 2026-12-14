// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，使用常量 0x10000、0x200。
// 名称：FUN_0002eed0
// 地址：0x2eed0
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

void FUN_0002eed0(int *param_1,short *param_2,int param_3)

{
  short sVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  short *psVar7;
  short *psVar8;
  int *piVar9;
  int iStack_64;
  int local_60 [16];

  piVar9 = local_60;
  if (0 < param_3) {
    iVar2 = 0;
    piVar6 = param_1;
    psVar8 = param_2;
    do {
      psVar7 = param_2;
      if (iVar2 != 0) {
        piVar3 = &iStack_64;
        piVar4 = param_1;
        do {
          piVar5 = piVar4 + 1;
          piVar3 = piVar3 + 1;
          *piVar3 = *piVar4;
          piVar4 = piVar5;
        } while (piVar5 != piVar6);
        sVar1 = *psVar8;
        piVar4 = param_1;
        piVar3 = piVar9;
        do {
          piVar3 = piVar3 + -1;
          piVar5 = piVar4 + 1;
          *piVar4 = (int)((uint6)((int6)(*piVar3 << 1) * (int6)sVar1 + (int6)*piVar4 * 0x10000) >>
                         0x10);
          piVar4 = piVar5;
          psVar7 = psVar8;
        } while (piVar5 != piVar6);
      }
      iVar2 = iVar2 + 1;
      psVar8 = psVar8 + 1;
      piVar9 = piVar9 + 1;
      *piVar6 = *psVar7 * -0x200;
      piVar6 = piVar6 + 1;
    } while (param_3 != iVar2);
  }
  return;
}
