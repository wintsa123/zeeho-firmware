// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QStyleOption::QStyleOption、FUN_418739be、QWidget::palette、QWidget::style、QStyleOption::~QStyleOption，根据条件分支处理。
// 名称：FUN_418d6ed4
// 地址：0x418d6ed4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418d6ed4(undefined4 param_1,QWidget *param_2,undefined4 *param_3,int param_4,char param_5)

{
  int iVar1;
  QPalette *pQVar2;
  int *piVar3;
  QStyleOption aQStack_50 [8];
  uint local_48;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  QPalette aQStack_2c [16];

  QStyleOption::QStyleOption(aQStack_50,0,0);
  local_48 = 0;
  iVar1 = FUN_418739be(param_2);
  if (iVar1 == 0) {
    local_48 = local_48 | 1;
  }
  if (param_4 != 1) {
    local_48 = local_48 | 0x80;
  }
  if (param_5 != '\0') {
    local_48 = local_48 | 0x2000;
  }
  local_40 = *param_3;
  uStack_3c = param_3[1];
  uStack_38 = param_3[2];
  uStack_34 = param_3[3];
  pQVar2 = (QPalette *)QWidget::palette(param_2);
  QPalette::operator=(aQStack_2c,pQVar2);
  piVar3 = (int *)QWidget::style(param_2);
  (**(code **)(*piVar3 + 0x58))(piVar3,0x1b,aQStack_50,param_1,param_2);
  QStyleOption::~QStyleOption(aQStack_50);
  return;
}
