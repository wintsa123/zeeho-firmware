// 功能：实现 sizeHint：检查条件或比较数据并返回判断结果；调用 QScrollBar::sizeHint、QWidget::ensurePolished、QStyleOptionSlider::QStyleOptionSlider、initStyleOption、QWidget::style，根据条件分支处理，返回处理结果。
// 名称：sizeHint
// 地址：0x418f1c5c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QScrollBar::sizeHint() const */

void QScrollBar::sizeHint(void)

{
  int *in_r0;
  int *piVar1;
  int iVar2;
  QWidget *in_r1;
  int local_98;
  int local_94;
  int local_90;
  int local_8c;
  int local_88;
  int local_84;
  QStyleOptionSlider aQStack_80 [56];
  int local_48;

  QWidget::ensurePolished(in_r1);
  QStyleOptionSlider::QStyleOptionSlider(aQStack_80);
  initStyleOption((QScrollBar *)in_r1,aQStack_80);
  piVar1 = (int *)QWidget::style(in_r1);
  iVar2 = (**(code **)(*piVar1 + 0x70))(piVar1,9,aQStack_80);
  piVar1 = (int *)QWidget::style(in_r1);
  local_94 = (**(code **)(*piVar1 + 0x70))(piVar1,10,aQStack_80);
  if (local_48 == 1) {
    local_98 = iVar2 * 2 + local_94;
    local_94 = iVar2;
  }
  else {
    local_94 = iVar2 * 2 + local_94;
    local_98 = iVar2;
  }
  piVar1 = (int *)QWidget::style(in_r1);
  (**(code **)(*piVar1 + 0x74))(&local_90,piVar1,0xd,aQStack_80,&local_98);
  QApplication::globalStrut((QApplication *)&local_88);
  if (local_90 < local_88) {
    *in_r0 = local_88;
  }
  else {
    *in_r0 = local_90;
  }
  if (local_8c < local_84) {
    in_r0[1] = local_84;
  }
  else {
    in_r0[1] = local_8c;
  }
  QStyleOption::~QStyleOption((QStyleOption *)aQStack_80);
  return;
}
