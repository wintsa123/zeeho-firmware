// 功能：调用 QSpinBox::valueChanged 处理状态变化。
// 名称：FUN_41994f20
// 地址：0x41994f20
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41994f20(QSpinBox *param_1,int param_2,int param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;

  if (param_2 == 0) {
    if (param_3 == 1) {
      QSpinBox::valueChanged(param_1,(QString *)param_4[1]);
      return;
    }
    if (param_3 == 2) {
      QSpinBox::setValue(param_1,*(int *)param_4[1]);
      return;
    }
    if (param_3 == 0) {
      QSpinBox::valueChanged(param_1,*(int *)param_4[1]);
      return;
    }
  }
  else if (param_2 == 10) {
    puVar1 = (undefined4 *)*param_4;
    puVar2 = (undefined4 *)param_4[1];
    if (((code *)*puVar2 == QSpinBox::valueChanged) && (puVar2[1] == 0)) {
      *puVar1 = 0;
    }
    if (((code *)*puVar2 == QSpinBox::valueChanged) && (puVar2[1] == 0)) {
      *puVar1 = 1;
    }
  }
  return;
}
