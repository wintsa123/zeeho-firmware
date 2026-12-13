// 功能：功能未能确认；可见对 QSizePolicy::setControlType、QWidget::setSizePolicy 的调用。
// 名称：FUN_418c80a0
// 地址：0x418c80a0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418c80a0(undefined4 param_1,byte param_2,int param_3)

{
  int local_c;

  local_c = (uint)(byte)(param_2 & 0xf | (byte)(param_3 << 4)) << 0x10;
  QSizePolicy::setControlType((QSizePolicy *)&local_c,1,param_3,0,param_1);
  QWidget::setSizePolicy(param_1,local_c);
  return;
}
