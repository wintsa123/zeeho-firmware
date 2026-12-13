// 功能：功能未能确认；可见对 QWidget::layoutDirection 的调用。
// 名称：FUN_418cf5d6
// 地址：0x418cf5d6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_418cf5d6(int param_1,int param_2,uint param_3)

{
  int iVar1;

  iVar1 = QWidget::layoutDirection();
  if (iVar1 == 1) {
    param_3 = param_3 ^ 1;
  }
  if (param_2 == -2) {
    if (param_3 != 0) {
      param_2 = 0;
    }
  }
  else if (param_2 == -1) {
    param_2 = -2;
  }
  else if (param_2 == -3) {
    if (param_3 == 0) {
      param_2 = *(int *)(*(int *)(param_1 + 0x1d4) + 4) + -1;
    }
  }
  else {
    if (param_3 == 0) {
      iVar1 = -1;
    }
    else {
      iVar1 = 1;
    }
    param_2 = param_2 + iVar1;
    if (param_2 < *(int *)(*(int *)(param_1 + 0x1d4) + 4)) {
      if (param_2 < 0) {
        param_2 = -2;
      }
    }
    else {
      param_2 = -3;
    }
  }
  return param_2;
}
