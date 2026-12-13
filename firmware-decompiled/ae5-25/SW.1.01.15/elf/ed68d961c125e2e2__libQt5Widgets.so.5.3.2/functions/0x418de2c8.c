// 功能：功能未能确认；可见对 QGroupBox::toggled、SUB41 的调用。
// 名称：FUN_418de2c8
// 地址：0x418de2c8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418de2c8(QGroupBox *param_1,undefined4 param_2,int param_3)

{
  switch(param_2) {
  case 0:
    break;
  case 1:
    break;
  case 2:
    QGroupBox::toggled(SUB41(param_1,0));
    return;
  case 3:
    QGroupBox::setChecked(param_1,*(bool *)*(undefined4 *)(param_3 + 4));
    return;
  case 4:
    FUN_418de180(*(undefined4 *)(param_1 + 4),**(undefined1 **)(param_3 + 4));
    return;
  default:
    return;
  }
  QGroupBox::clicked(SUB41(param_1,0));
  return;
}
