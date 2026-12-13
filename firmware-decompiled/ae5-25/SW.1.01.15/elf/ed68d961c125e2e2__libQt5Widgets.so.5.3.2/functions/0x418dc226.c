// 功能：功能未能确认；可见调用方 QTabWidget::initStyleOption。
// 名称：FUN_418dc226
// 地址：0x418dc226
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418dc226(int *param_1,int *param_2,int *param_3)

{
  int iVar1;
  int iVar2;

  iVar2 = param_3[1];
  iVar1 = param_2[1];
  if (*param_3 < *param_2) {
    *param_1 = *param_3;
  }
  else {
    *param_1 = *param_2;
  }
  if (iVar1 < iVar2) {
    param_1[1] = iVar1;
  }
  else {
    param_1[1] = iVar2;
  }
  return;
}
