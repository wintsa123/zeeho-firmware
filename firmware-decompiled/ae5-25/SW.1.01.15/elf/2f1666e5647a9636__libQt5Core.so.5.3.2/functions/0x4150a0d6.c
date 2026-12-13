// 功能：功能未能确认；函数体调用了 FUN_41509f1e、FUN_4150a048。
// 名称：FUN_4150a0d6
// 地址：0x4150a0d6
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_4150a0d6(int *param_1,int *param_2,undefined4 param_3)

{
  int *piVar1;
  int *local_14;
  undefined4 uStack_10;

  if (*param_2 != *param_1) {
    local_14 = param_2;
    uStack_10 = param_3;
    FUN_41509f1e(&local_14);
    piVar1 = (int *)*param_1;
    *param_1 = (int)local_14;
    local_14 = piVar1;
    FUN_4150a048(&local_14);
  }
  return param_1;
}
