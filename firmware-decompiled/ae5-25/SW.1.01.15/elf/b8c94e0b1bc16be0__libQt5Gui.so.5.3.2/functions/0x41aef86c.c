// 功能：QPlatformColorDialogHelper：设置 Options。
// 名称：setOptions
// 地址：0x41aef86c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlatformColorDialogHelper::setOptions(QSharedPointer<QColorDialogOptions> const&) */

void __thiscall
QPlatformColorDialogHelper::setOptions(QPlatformColorDialogHelper *this,QSharedPointer *param_1)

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
