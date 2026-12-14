// 功能：BaseDialog::slots_sigCustomDialog：自定义对话框信号槽；若 this[0xdc] 为 0 则调用 sig_CustomDialog_ctrl(this)，否则直接返回。
// 名称：slots_sigCustomDialog
// 地址：0xe6970
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseDialog::slots_sigCustomDialog() */

void __thiscall BaseDialog::slots_sigCustomDialog(BaseDialog *this)

{
  if (this[0xdc] == (BaseDialog)0x0) {
    sig_CustomDialog_ctrl(this);
    return;
  }
  return;
}
