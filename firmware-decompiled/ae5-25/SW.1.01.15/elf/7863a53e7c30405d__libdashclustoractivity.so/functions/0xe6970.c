// 功能：功能未能确认；可见对 sig_CustomDialog_ctrl 的调用。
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
