// 功能：实现 shouldSetFocus：检查条件或比较数据并返回判断结果；调用 QApplicationPrivate::shouldSetFocus、FUN_4186e0fe、QWidget::focusPolicy，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：shouldSetFocus
// 地址：0x4186fdd4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QApplicationPrivate::shouldSetFocus(QWidget*, Qt::FocusPolicy) */

undefined4 QApplicationPrivate::shouldSetFocus(QWidget *param_1,uint param_2)

{
  QWidget *pQVar1;
  uint uVar2;
  undefined4 uVar3;
  QWidget *this;

  this = param_1;
  while ((*(int *)(*(int *)(this + 4) + 0x40) != 0 &&
         (pQVar1 = (QWidget *)FUN_4186e0fe(*(int *)(*(int *)(this + 4) + 0x40) + 0x18),
         pQVar1 != (QWidget *)0x0))) {
    this = pQVar1;
  }
  uVar2 = QWidget::focusPolicy(param_1);
  if ((param_2 & ~uVar2) == 0) {
    if (this == param_1) {
      uVar3 = 1;
    }
    else {
      uVar2 = QWidget::focusPolicy(this);
      if ((param_2 & ~uVar2) == 0) {
        uVar3 = 1;
      }
      else {
        uVar3 = 0;
      }
    }
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}
