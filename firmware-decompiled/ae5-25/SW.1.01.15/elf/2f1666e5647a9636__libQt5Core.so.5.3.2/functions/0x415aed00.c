// 功能：内部函数：作为内部辅助例程执行数据处理；调用 operator_new、FUN_414f55b6，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_415aed00
// 地址：0x415aed00
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415aed00(undefined4 param_1,undefined4 *param_2,undefined4 *param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;

  puVar4 = (undefined4 *)(param_4 + -4);
  for (; param_2 != param_3; param_2 = param_2 + 1) {
    piVar1 = operator_new(8);
    puVar4 = puVar4 + 1;
    iVar2 = *(int *)*puVar4;
    iVar3 = ((int *)*puVar4)[1];
    *piVar1 = iVar2;
    piVar1[1] = iVar3;
    if (iVar2 != 0) {
      FUN_414f55b6();
    }
    *param_2 = piVar1;
  }
  return;
}
