// 功能：功能未能确认。
// 名称：FUN_41b58dfe
// 地址：0x41b58dfe
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_41b58dfe(int *param_1,int *param_2,int *param_3)

{
  if (*param_3 < *param_2) {
    param_2 = param_3;
  }
  if (*param_1 < *param_2) {
    param_1 = param_2;
  }
  return param_1;
}
