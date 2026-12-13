// 功能：QPlatformMessageDialogHelper：设置 Options。
// 名称：setOptions
// 地址：0x41aef8c8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlatformMessageDialogHelper::setOptions(QSharedPointer<QMessageDialogOptions> const&) */

void __thiscall
QPlatformMessageDialogHelper::setOptions(QPlatformMessageDialogHelper *this,QSharedPointer *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int local_c;

  uVar2 = *(undefined4 *)param_1;
  local_c = *(int *)(param_1 + 4);
  if (local_c != 0) {
    FUN_41aef62e(&local_c);
  }
  iVar1 = *(int *)(this + 0xc);
  *(int *)(this + 0xc) = local_c;
  *(undefined4 *)(this + 8) = uVar2;
  if (iVar1 != 0) {
    local_c = iVar1;
    FUN_41aef846();
  }
  return;
}
