// 功能：功能未能确认；函数体调用了 FUN_414d7b82。
// 名称：FUN_415c6164
// 地址：0x415c6164
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_415c6164(int *param_1,int *param_2)

{
  int iVar1;

  iVar1 = *param_2;
  param_1[1] = param_2[1];
  *param_1 = iVar1;
  if (iVar1 != 0) {
    FUN_414d7b82();
  }
  return param_1;
}
