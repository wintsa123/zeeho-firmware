// 功能：实现 sizeHint：检查条件或比较数据并返回判断结果；调用 QSlider::sizeHint、QWidget::ensurePolished、QStyleOptionSlider::QStyleOptionSlider、initStyleOption、QWidget::style，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：sizeHint
// 地址：0x418f2bae
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSlider::sizeHint() const */

void QSlider::sizeHint(void)

{
  int *in_r0;
  int *piVar1;
  QWidget *in_r1;
  int iVar2;
  int iVar3;
  int local_a0;
  int iStack_9c;
  int local_98;
  int local_94;
  int local_90;
  int local_8c;
  QStyleOptionSlider aQStack_88 [108];

  iVar3 = *(int *)(in_r1 + 4);
  QWidget::ensurePolished(in_r1);
  QStyleOptionSlider::QStyleOptionSlider(aQStack_88);
  initStyleOption((QSlider *)in_r1,aQStack_88);
  piVar1 = (int *)QWidget::style(in_r1);
  iStack_9c = (**(code **)(*piVar1 + 0x70))(piVar1,0xb,aQStack_88);
  iVar2 = *(int *)(iVar3 + 0x13c);
  if (iVar2 << 0x1f < 0) {
    iStack_9c = iStack_9c + 5;
  }
  if (iVar2 << 0x1e < 0) {
    iStack_9c = iStack_9c + 5;
  }
  if (*(int *)(iVar3 + 0x124) == 1) {
    iVar2 = 0x54;
  }
  else {
    iVar2 = iStack_9c;
    iStack_9c = 0x54;
  }
  piVar1 = (int *)QWidget::style(in_r1);
  local_a0 = iVar2;
  (**(code **)(*piVar1 + 0x74))(&local_98,piVar1,0xc,aQStack_88,&local_a0);
  QApplication::globalStrut((QApplication *)&local_90);
  if (local_98 < local_90) {
    *in_r0 = local_90;
  }
  else {
    *in_r0 = local_98;
  }
  if (local_94 < local_8c) {
    in_r0[1] = local_8c;
  }
  else {
    in_r0[1] = local_94;
  }
  QStyleOption::~QStyleOption((QStyleOption *)aQStack_88);
  return;
}
