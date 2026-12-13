// 功能：功能未能确认；可见对 QWidget::getContentsMargins 的调用。
// 名称：FUN_418d8b08
// 地址：0x418d8b08
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_418d8b08(int *param_1,undefined4 *param_2)

{
  QWidget *this;
  int *piVar1;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;

  piVar1 = (int *)*param_2;
  if (piVar1 == (int *)0x0) {
    if (param_2[1] == 0) {
      *param_1 = 0;
      param_1[1] = 0;
    }
    else {
      FUN_418d89f2();
    }
  }
  else {
    this = (QWidget *)(**(code **)(*piVar1 + 0x34))(piVar1);
    QWidget::getContentsMargins(this,&local_28,&local_24,&local_20,&local_1c);
    (**(code **)(*(int *)*param_2 + 0xc))(&local_18);
    *param_1 = local_18 + local_28 + local_20;
    param_1[1] = local_24 + local_1c + local_14;
  }
  return param_1;
}
