// 功能：QWindow：设置 TransientParent。
// 名称：setTransientParent
// 地址：0x41ae60c8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWindow::setTransientParent(QWindow*) */

void __thiscall QWindow::setTransientParent(QWindow *this,QWindow *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined1 auStack_30 [4];
  int local_2c;
  undefined1 auStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  iVar3 = *(int *)(this + 4);
  if ((param_1 == (QWindow *)0x0) || (iVar1 = isTopLevel(param_1), iVar1 != 0)) {
    FUN_41ae3cea(iVar3 + 0xbc,param_1);
    QGuiApplicationPrivate::updateBlockedStatus(this);
  }
  else {
    local_24 = 1;
    uStack_20 = 0x447;
    local_18 = "void QWindow::setTransientParent(QWindow*)";
    local_1c = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/gui/kernel/qwindow.cpp";
    local_14 = "default";
    QMessageLogger::warning();
    piVar2 = (int *)FUN_41ad6b32(auStack_30,"void QWindow::setTransientParent(QWindow*)");
    local_2c = *piVar2;
    *(int *)(local_2c + 0xc) = *(int *)(local_2c + 0xc) + 1;
    ::operator<<(auStack_28,&local_2c,param_1);
    FUN_41ad6b32(auStack_28,"must be a top level window.");
    FUN_41ad6ecc(auStack_28);
    FUN_41ad6ecc(&local_2c);
    FUN_41ad6ecc(auStack_30);
  }
  return;
}
