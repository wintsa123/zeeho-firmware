// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_415d7aa6，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_415d7b04
// 地址：0x415d7b04
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_415d7b04(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;

  piVar1 = (int *)FUN_415d7aa6(param_2,param_3,param_3,param_4,param_4);
  if (piVar1[2] == 0) {
    *param_1 = 0;
    param_1[1] = 0;
    iVar3 = 0;
  }
  else {
    iVar2 = *piVar1;
    iVar3 = piVar1[2] + -1;
    *param_1 = param_2 + 0x198;
    param_1[1] = iVar2;
  }
  param_1[2] = iVar3;
  return param_1;
}
