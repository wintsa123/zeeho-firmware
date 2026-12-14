// 功能：BaseDialog::slots_sigCustomDialog：仅当 this+0xdc 处标志为 0 时调用 sig_CustomDialog_ctrl(this)（自定义对话框控制信号处理）。
// 名称：slots_sigCustomDialog
// 地址：0x52888
// 组件：libcfeasyconnect.so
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
