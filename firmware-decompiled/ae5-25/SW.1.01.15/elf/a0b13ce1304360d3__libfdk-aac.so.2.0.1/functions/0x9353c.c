// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x7fffffff、0x3fffffff。
// 名称：FUN_0009353c
// 地址：0x9353c
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_0009353c(int param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int *piVar9;

  iVar3 = 1;
  do {
    iVar3 = iVar3 * 3 + 1;
  } while (iVar3 <= param_2);
  do {
    iVar2 = iVar3 / 3;
    iVar8 = iVar2 + 1;
    if (iVar8 <= param_2) {
      piVar9 = (int *)(param_1 + (iVar2 + 0x7fffffff) * 4);
      do {
        piVar9 = piVar9 + 1;
        iVar7 = *piVar9;
        iVar4 = iVar8;
        piVar6 = piVar9;
        do {
          piVar6 = piVar6 + -iVar2;
          iVar5 = iVar4 - iVar2;
          if (*piVar6 <= iVar7) {
            piVar6 = (int *)(param_1 + (iVar4 + 0x3fffffff) * 4);
            break;
          }
          piVar6[iVar2] = *piVar6;
          iVar4 = iVar5;
        } while (iVar2 < iVar5);
        iVar8 = iVar8 + 1;
        *piVar6 = iVar7;
      } while (iVar8 != param_2 + 1);
    }
    bVar1 = iVar3 < 6;
    iVar3 = iVar2;
    if (bVar1) {
      return;
    }
  } while( true );
}
