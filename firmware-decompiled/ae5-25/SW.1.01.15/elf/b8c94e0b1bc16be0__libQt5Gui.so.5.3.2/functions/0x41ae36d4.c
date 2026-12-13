// 功能：功能未能确认；可见调用方 QGuiApplicationPrivate::processTouchEvent。
// 名称：FUN_41ae36d4
// 地址：0x41ae36d4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_41ae36d4(int *param_1,int *param_2)

{
  int iVar1;

  iVar1 = *param_2;
  param_1[1] = param_2[1];
  *param_1 = iVar1;
  if (iVar1 != 0) {
    FUN_41ade9bc();
  }
  return param_1;
}
