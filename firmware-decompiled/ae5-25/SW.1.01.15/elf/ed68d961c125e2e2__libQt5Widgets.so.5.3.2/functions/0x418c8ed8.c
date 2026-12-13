// 功能：功能未能确认；可见对 QWidget::update 的调用。
// 名称：focusInEvent
// 地址：0x418c8ed8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QComboBox::focusInEvent(QFocusEvent*) */

void __thiscall QComboBox::focusInEvent(QComboBox *this,QFocusEvent *param_1)

{
  int *piVar1;
  int iVar2;

  iVar2 = *(int *)(this + 4);
  QWidget::update((QWidget *)this);
  piVar1 = *(int **)(iVar2 + 0x104);
  if (piVar1 == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x418c8ef2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar1 + 0x14))(piVar1,param_1);
  return;
}
