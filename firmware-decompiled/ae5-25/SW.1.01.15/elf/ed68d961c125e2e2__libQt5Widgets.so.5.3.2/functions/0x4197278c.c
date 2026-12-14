// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_4197278c
// 地址：0x4197278c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4197278c(int *param_1,code *param_2,int param_3,int *param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;

  piVar2 = (int *)*param_1 + -1;
  iVar3 = *(int *)*param_1;
  iVar4 = iVar3 + 8;
  piVar5 = param_4;
  if (iVar3 == 0) {
    iVar4 = 0;
  }
  while( true ) {
    iVar1 = *piVar2;
    if (iVar1 != 0) {
      iVar1 = iVar1 + 8;
    }
    iVar1 = (*param_2)(iVar4,iVar1,param_3,param_4,piVar5);
    param_4 = (int *)*param_1;
    if (iVar1 == 0) break;
    param_3 = *piVar2;
    *param_1 = (int)piVar2;
    *param_4 = param_3;
    piVar2 = piVar2 + -1;
  }
  *param_4 = iVar3;
  return;
}
