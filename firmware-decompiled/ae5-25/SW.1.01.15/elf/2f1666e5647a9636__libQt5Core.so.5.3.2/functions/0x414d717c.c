// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_414d596e、FUN_414d7150，操作全局量 LAB_414d71a0、LAB_414d71b6，根据条件分支处理。
// 名称：FUN_414d717c
// 地址：0x414d717c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_414d717c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  int iVar1;

  iVar1 = FUN_414d596e(param_5);
  if (iVar1 == 0) {
    iVar1 = FUN_414d596e(param_5,param_2,param_4);
    if (iVar1 != 0) goto LAB_414d71a0;
    iVar1 = FUN_414d596e(param_5,param_3,param_4);
    if (iVar1 != 0) goto LAB_414d71b6;
  }
  else {
    iVar1 = FUN_414d596e(param_5,param_3,param_4);
    if (iVar1 == 0) {
      iVar1 = FUN_414d596e(param_5,param_2,param_4);
      if (iVar1 == 0) goto LAB_414d71a0;
LAB_414d71b6:
      param_2 = param_4;
      goto LAB_414d71a0;
    }
  }
  param_2 = param_3;
LAB_414d71a0:
  FUN_414d7150(param_1,param_2);
  return;
}
