// 功能：功能未能确认；函数体调用了 FUN_4150ac72、FUN_41509fd4。
// 名称：FUN_4150af4a
// 地址：0x4150af4a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_4150af4a(int *param_1,int *param_2,undefined4 param_3)

{
  int *piVar1;
  int *local_14;
  undefined4 uStack_10;

  if (*param_1 != *param_2) {
    local_14 = param_2;
    uStack_10 = param_3;
    FUN_4150ac72(&local_14);
    piVar1 = (int *)*param_1;
    *param_1 = (int)local_14;
    local_14 = piVar1;
    FUN_41509fd4(&local_14);
  }
  return param_1;
}
