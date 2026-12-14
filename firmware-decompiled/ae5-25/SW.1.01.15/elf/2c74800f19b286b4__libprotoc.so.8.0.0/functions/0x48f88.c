// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memmove，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00048f88
// 地址：0x48f88
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

void FUN_00048f88(int *param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int iVar8;

  if (param_1 == param_2) {
    return;
  }
  piVar5 = param_1 + 1;
  do {
    piVar6 = piVar5;
    if (param_2 == piVar5) {
      return;
    }
    while( true ) {
      piVar5 = piVar6 + 1;
      iVar8 = *piVar6;
      iVar7 = *(int *)(iVar8 + 0x14);
      if (iVar7 < *(int *)(*param_1 + 0x14)) break;
      iVar4 = piVar6[-1];
      iVar3 = *(int *)(iVar4 + 0x14);
      piVar2 = piVar6 + -1;
      while (piVar1 = piVar2, iVar7 < iVar3) {
        piVar1[1] = iVar4;
        iVar4 = piVar1[-1];
        piVar2 = piVar1 + -1;
        piVar6 = piVar1;
        iVar3 = *(int *)(iVar4 + 0x14);
      }
      *piVar6 = iVar8;
      piVar6 = piVar5;
      if (piVar5 == param_2) {
        return;
      }
    }
    if (param_1 != piVar6) {
      memmove(param_1 + 1,param_1,(int)piVar6 - (int)param_1);
    }
    *param_1 = iVar8;
  } while( true );
}
