// 功能：功能未能确认；可见调用方 QGuiApplicationPrivate::processTouchEvent。
// 名称：FUN_41ae3890
// 地址：0x41ae3890
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_41ae3890(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar2 = *param_2;
  if (iVar2 != *param_1) {
    iVar3 = param_2[1];
    if (iVar2 != 0) {
      FUN_41ade9bc(iVar2);
    }
    if (((*param_1 != 0) && (iVar1 = FUN_41ad7834(), iVar1 == 0)) &&
       ((void *)*param_1 != (void *)0x0)) {
      operator_delete((void *)*param_1);
    }
    *param_1 = iVar2;
    param_1[1] = iVar3;
  }
  return param_1;
}
