// 功能：功能弹窗页签切换：首次打开置页签0并置开启标志，之后在0/1/2循环，重置关闭计时并显示弹窗。
// 名称：button_fn
// 地址：0x7bc0c
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* FnClickDialog::button_fn() */

undefined4 __thiscall FnClickDialog::button_fn(FnClickDialog *this)

{
  int iVar1;

  if (this[0x94] == (FnClickDialog)0x0) {
    *(undefined4 *)(this + 0x90) = 0;
    this[0x94] = (FnClickDialog)0x1;
  }
  else {
    if (*(int *)(this + 0x90) == 2) {
      iVar1 = 0;
    }
    else {
      iVar1 = *(int *)(this + 0x90) + 1;
    }
    *(int *)(this + 0x90) = iVar1;
  }
  *(undefined4 *)(this + 0x38) = 0;
  showFN(this);
  return 1;
}
