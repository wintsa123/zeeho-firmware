// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00021d8c、FUN_00021ce6、FUN_00021dbe，操作全局量 PTR_FUN_0001ed98_1_0003c72c，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001ed98
// 地址：0x1ed98
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_0001ed98(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;

  *param_1 = &PTR_FUN_0001ed98_1_0003c72c;
  piVar2 = (int *)param_1[5];
  while (piVar2 != (int *)0x0) {
    piVar3 = (int *)piVar2[3];
    iVar1 = FUN_00021d8c(piVar2 + 1);
    if (iVar1 == 0) {
      (**(code **)(*piVar2 + 4))(piVar2);
    }
    else {
      FUN_00021ce6(piVar2);
    }
    piVar2 = piVar3;
  }
  param_1[5] = 0;
  param_1[6] = 0;
  FUN_00021dbe(param_1 + 10);
  FUN_00021dbe(param_1 + 9);
  FUN_00021dbe(param_1 + 8);
  FUN_00021dbe(param_1 + 7);
  return param_1;
}
