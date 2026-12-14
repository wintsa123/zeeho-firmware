// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QGroupBox::toggled、QGroupBox::setChecked、FUN_418de180、QGroupBox::clicked，按多分支选择处理路径，读写参数对象字段。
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
