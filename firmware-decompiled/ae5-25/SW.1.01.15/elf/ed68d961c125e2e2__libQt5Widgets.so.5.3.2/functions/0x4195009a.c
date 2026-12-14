// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4195007c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_4195009a
// 地址：0x4195009a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4195009a(int *param_1,int *param_2,code *param_3)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int local_30;
  int *piStack_2c;
  code *pcStack_28;

  if (param_1 != param_2) {
    piVar2 = param_1 + 2;
    local_30 = (int)param_1;
    piStack_2c = param_2;
    pcStack_28 = param_3;
    while (piVar2 != param_2) {
      iVar1 = (*param_3)(piVar2,param_1);
      if (iVar1 == 0) {
        local_30 = *piVar2;
        piStack_2c = (int *)piVar2[1];
        piVar4 = piVar2;
        while( true ) {
          piVar3 = piVar4 + -2;
          iVar1 = (*param_3)(&local_30,piVar3);
          if (iVar1 == 0) break;
          *piVar4 = *piVar3;
          piVar4[1] = piVar4[-1];
          piVar4 = piVar3;
        }
        *piVar4 = local_30;
        piVar4[1] = (int)piStack_2c;
      }
      else {
        iVar5 = *piVar2;
        iVar1 = piVar2[1];
        FUN_4195007c(param_1,piVar2,piVar2 + 2);
        *param_1 = iVar5;
        param_1[1] = iVar1;
      }
      piVar2 = piVar2 + 2;
    }
  }
  return;
}
