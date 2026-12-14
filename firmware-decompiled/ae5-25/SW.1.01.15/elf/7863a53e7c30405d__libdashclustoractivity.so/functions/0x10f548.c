// 功能：FnClickDialog::button_fn：Fn 键处理；对话框不可见时打开并切到页面 0，否则在页面 0→1→2 间循环切页；清 this+0x38 后调用 showFN 显示并返回 1。
// 名称：button_fn
// 地址：0x10f548
// 组件：libdashclustoractivity.so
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
