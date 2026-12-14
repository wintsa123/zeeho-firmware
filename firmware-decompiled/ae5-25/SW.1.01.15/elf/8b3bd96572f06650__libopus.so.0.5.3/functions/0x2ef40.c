// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x10000、0x100。
// 名称：FUN_0002ef40
// 地址：0x2ef40
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

void FUN_0002ef40(int *param_1,int *param_2,int param_3)

{
  int iVar1;
  int **ppiVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int **ppiVar7;
  int *local_6c;
  int *local_68 [17];

  local_6c = param_2;
  if (0 < param_3) {
    ppiVar7 = local_68;
    iVar1 = 0;
    piVar6 = param_1;
    do {
      piVar5 = local_6c;
      if (iVar1 != 0) {
        ppiVar2 = &local_6c;
        piVar5 = param_1;
        do {
          piVar3 = piVar5 + 1;
          ppiVar2 = ppiVar2 + 1;
          *ppiVar2 = (int *)*piVar5;
          piVar5 = piVar3;
        } while (piVar3 != piVar6);
        piVar3 = param_1;
        ppiVar2 = ppiVar7;
        do {
          ppiVar2 = ppiVar2 + -1;
          piVar4 = piVar3 + 1;
          *piVar3 = *piVar3 + (int)((ulonglong)((longlong)(int)*ppiVar2 * (longlong)*param_2) >>
                                   0x20) * 0x10000 +
                    ((uint)((longlong)(int)*ppiVar2 * (longlong)*param_2) >> 0x10);
          piVar3 = piVar4;
          piVar5 = param_2;
        } while (piVar4 != piVar6);
      }
      iVar1 = iVar1 + 1;
      param_2 = param_2 + 1;
      ppiVar7 = ppiVar7 + 1;
      *piVar6 = *piVar5 * -0x100;
      piVar6 = piVar6 + 1;
    } while (param_3 != iVar1);
  }
  return;
}
