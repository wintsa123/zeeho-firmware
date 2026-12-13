// 功能：功能未能确认；函数体调用了 FUN_414fb04e、FUN_414fb0c6。
// 名称：FUN_414fb248
// 地址：0x414fb248
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_414fb248(int *param_1,int *param_2,undefined4 param_3)

{
  int *piVar1;
  int *local_14;
  undefined4 uStack_10;

  if (*param_2 != *param_1) {
    local_14 = param_2;
    uStack_10 = param_3;
    FUN_414fb04e(&local_14);
    piVar1 = (int *)*param_1;
    *param_1 = (int)local_14;
    local_14 = piVar1;
    FUN_414fb0c6(&local_14);
  }
  return param_1;
}
