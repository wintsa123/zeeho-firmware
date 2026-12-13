// 功能：功能未能确认；可见对 QStyleOption::init 的调用。
// 名称：FUN_41902fa8
// 地址：0x41902fa8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41902fa8(QWidget *param_1,QStyleOption *param_2)

{
  QStyleOption::init(param_2,param_1);
  if (*(int *)(param_1 + 0x18) == 1) {
    *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 0x80;
  }
  return;
}
