// 功能：调用 QDoubleValidator::bottomChanged 处理状态变化。
// 名称：FUN_41bc2798
// 地址：0x41bc2798
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41bc2798(QDoubleValidator *param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;

  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      QDoubleValidator::bottomChanged(*(double *)param_4[1]);
      return;
    case 1:
      QDoubleValidator::topChanged(*(double *)param_4[1]);
      return;
    case 2:
      QDoubleValidator::decimalsChanged(param_1,*(int *)param_4[1]);
      return;
    case 3:
      QDoubleValidator::notationChanged(param_1,*(undefined4 *)param_4[1]);
      return;
    }
  }
  else if (param_2 == 10) {
    puVar1 = (undefined4 *)*param_4;
    puVar2 = (undefined4 *)param_4[1];
    if (((code *)*puVar2 == QDoubleValidator::bottomChanged) && (puVar2[1] == 0)) {
      *puVar1 = 0;
    }
    if (((code *)*puVar2 == QDoubleValidator::topChanged) && (puVar2[1] == 0)) {
      *puVar1 = 1;
    }
    if (((code *)*puVar2 == QDoubleValidator::decimalsChanged) && (puVar2[1] == 0)) {
      *puVar1 = 2;
    }
    if (((code *)*puVar2 == QDoubleValidator::notationChanged) && (puVar2[1] == 0)) {
      *puVar1 = 3;
    }
  }
  return;
}
