// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_0002a514
// 地址：0x2a514
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

int FUN_0002a514(int *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;

  if (param_1 == (int *)*param_1) {
    return 0;
  }
  piVar3 = (int *)*param_1 + -5;
  iVar2 = *param_2;
  piVar4 = piVar3;
  do {
    piVar1 = piVar4 + 5;
    *(short *)((int)piVar4 + 6) = (short)iVar2;
    iVar2 = iVar2 + 1;
    piVar4 = (int *)*piVar1 + -5;
  } while (param_1 != (int *)*piVar1);
  *param_2 = iVar2;
  do {
    if (*(short *)((int)piVar3 + 2) == 0) {
      if (piVar3 + 3 == (int *)piVar3[3]) {
        return -0xc;
      }
      *(int *)piVar3[8] = *param_2;
      iVar2 = FUN_0002a514(piVar3 + 3,param_2);
      if (iVar2 < 0) {
        return iVar2;
      }
    }
    piVar4 = piVar3 + 5;
    piVar3 = (int *)*piVar4 + -5;
    if (param_1 == (int *)*piVar4) {
      return 0;
    }
  } while( true );
}
