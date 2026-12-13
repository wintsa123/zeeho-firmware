// 功能：BaseWidget：显示 Menu。
// 名称：showMenu
// 地址：0x10be08
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseWidget::showMenu(int) */

void BaseWidget::showMenu(int param_1)

{
  undefined4 uVar1;
  int *piVar2;
  int in_r1;
  code *pcVar3;
  int local_20 [2];
  undefined4 local_18;

  if (*(int *)(param_1 + 0x44) != 0) {
    local_20[0] = param_1;
    QWidget::hide();
  }
  local_18 = 0x80000000;
  pcVar3 = *(code **)(*(int *)param_1 + 200);
  local_20[0] = 0;
  *(undefined4 *)(param_1 + 0x198) = 4;
  uVar1 = (*pcVar3)(param_1,4,(QVariant *)local_20);
  *(undefined4 *)(param_1 + 0x44) = uVar1;
  QVariant::~QVariant((QVariant *)local_20);
  piVar2 = *(int **)(param_1 + 0x44);
  piVar2[0x71] = in_r1;
  (**(code **)(*piVar2 + 200))();
  if (*(char *)(param_1 + 0x260) == '\0') {
    QWidget::show();
  }
  refreshData((BaseWidget *)param_1);
  return;
}
