// 功能：BaseWidget::speedTurnWheel：按车速分段换算转向相关显示值：<4 返回0，<351 时加 10% 向上取整，<1401 加 40，<2931 加 60，否则取上限 2990。
// 名称：speedTurnWheel
// 地址：0x17c88c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseWidget::speedTurnWheel(int) */

int __thiscall BaseWidget::speedTurnWheel(BaseWidget *this,int param_1)

{
  int iVar1;

  if (param_1 < 4) {
    iVar1 = 0;
  }
  else if (param_1 < 0x15f) {
    iVar1 = param_1 / 10 + param_1;
    if (param_1 % 10 != 0) {
      iVar1 = iVar1 + 1;
    }
  }
  else if (param_1 < 0x579) {
    iVar1 = param_1 + 0x28;
  }
  else if (param_1 < 0xb73) {
    iVar1 = param_1 + 0x3c;
  }
  else {
    iVar1 = 0xbae;
  }
  return iVar1;
}
