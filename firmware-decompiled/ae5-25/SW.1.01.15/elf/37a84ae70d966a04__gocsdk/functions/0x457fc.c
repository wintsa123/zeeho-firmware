// 功能：内部函数：作为内部辅助例程执行数据处理；调用 operator_new、FUN_00045058、FUN_00041c4c、operator_delete，操作全局量 LAB_00042530，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000457fc
// 地址：0x457fc
// 组件：gocsdk
// 反编译器：Ghidra 12.2

int * FUN_000457fc(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;

  piVar1 = operator_new(0x100);
  FUN_00045058(piVar1,param_1,param_2);
  iVar2 = (**(code **)(*piVar1 + 8))(piVar1);
  piVar3 = piVar1;
  if (iVar2 != 0) {
    if (*(code **)(*piVar1 + 4) == (code *)&LAB_00042530) {
      FUN_00041c4c();
      piVar3 = (int *)0x0;
      operator_delete(piVar1);
    }
    else {
      piVar3 = (int *)0x0;
      (**(code **)(*piVar1 + 4))(piVar1);
    }
  }
  return piVar3;
}
