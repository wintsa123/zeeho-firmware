// 功能：功能未能确认；可见对 FnClickDialog::FnClickDialog、QWidget::show 的调用。
// 名称：button_click_fn
// 地址：0xf7c04
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseWidget::button_click_fn() */

undefined4 __thiscall BaseWidget::button_click_fn(BaseWidget *this)

{
  FnClickDialog *pFVar1;
  int iVar2;

  if (*(int *)(this + 0x4c) == 0) {
    pFVar1 = operator_new(0x9c);
    FnClickDialog::FnClickDialog(pFVar1,(QWidget *)this);
    *(FnClickDialog **)(this + 0x4c) = pFVar1;
  }
  QWidget::show();
  pFVar1 = *(FnClickDialog **)(this + 0x4c);
  if (pFVar1[0x94] == (FnClickDialog)0x0) {
    *(undefined4 *)(pFVar1 + 0x90) = 0;
    pFVar1[0x94] = (FnClickDialog)0x1;
  }
  else {
    if (*(int *)(pFVar1 + 0x90) == 2) {
      iVar2 = 0;
    }
    else {
      iVar2 = *(int *)(pFVar1 + 0x90) + 1;
    }
    *(int *)(pFVar1 + 0x90) = iVar2;
  }
  *(undefined4 *)(pFVar1 + 0x38) = 0;
  FnClickDialog::showFN(pFVar1);
  return 1;
}
