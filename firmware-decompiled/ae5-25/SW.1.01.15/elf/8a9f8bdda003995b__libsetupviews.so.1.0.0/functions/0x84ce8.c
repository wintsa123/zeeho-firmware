// 功能：功能未能确认；可见对 QObject::deleteLater 的调用。
// 名称：exitDialog
// 地址：0x84ce8
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* UserUpdateDialog::exitDialog(bool) */

void __thiscall UserUpdateDialog::exitDialog(UserUpdateDialog *this,bool param_1)

{
  if (param_1) {
    return;
  }
  QObject::deleteLater();
  return;
}
