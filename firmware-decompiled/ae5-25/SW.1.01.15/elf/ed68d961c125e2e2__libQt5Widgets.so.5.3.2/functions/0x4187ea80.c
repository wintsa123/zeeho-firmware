// 功能：功能未能确认；检查条件 *param_1 < 1。
// 名称：FUN_4187ea80
// 地址：0x4187ea80
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_4187ea80(int *param_1)

{
  int iVar1;

  if (*param_1 < 1) {
    iVar1 = param_1[1];
  }
  else {
    iVar1 = param_1[3];
  }
  return iVar1;
}
