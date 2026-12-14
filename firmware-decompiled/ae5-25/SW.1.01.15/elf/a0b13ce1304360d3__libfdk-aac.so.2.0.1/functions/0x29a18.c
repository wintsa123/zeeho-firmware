// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x800000、0x7fffffff、0x10000。
// 名称：FUN_00029a18
// 地址：0x29a18
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_00029a18(int param_1,int *param_2,int param_3)

{
  short sVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;

  iVar4 = 0x800000;
  sVar1 = *(short *)(param_1 + (param_3 + 0x7fffffff) * 2);
  iVar7 = 1;
  *param_2 = 0x800000;
  param_2[1] = sVar1 * -0x10000 >> 7;
  piVar5 = param_2 + 1;
  do {
    iVar2 = *(short *)(param_1 + (param_3 + 0x7fffffff) * 2 + iVar7 * 4) * -0x10000;
    piVar5[1] = (iVar4 + (int)((ulonglong)((longlong)iVar2 * (longlong)*piVar5) >> 0x20) * 2) * 2;
    if (iVar7 == 1) {
      param_2[1] = param_2[1] + (iVar2 >> 7);
    }
    else {
      piVar3 = piVar5 + -1;
      do {
        piVar6 = piVar3;
        piVar3 = piVar6 + -1;
        piVar6[1] = piVar6[1] + (int)((ulonglong)((longlong)iVar2 * (longlong)*piVar6) >> 0x20) * 4
                    + *piVar3;
      } while (piVar3 != param_2);
      *piVar6 = *piVar6 + (iVar2 >> 7);
      if (iVar7 == 7) {
        return;
      }
    }
    iVar4 = *piVar5;
    iVar7 = iVar7 + 1;
    piVar5 = piVar5 + 1;
  } while( true );
}
