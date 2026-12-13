// 功能：QMainWindow：设置 DocumentMode。
// 名称：setDocumentMode
// 地址：0x418e3ff8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMainWindow::setDocumentMode(bool) */

void __thiscall QMainWindow::setDocumentMode(QMainWindow *this,bool param_1)

{
  int iVar1;
  int iVar2;
  QTabBar *pQVar3;
  int local_28;
  int local_24;
  undefined4 *local_20;
  undefined4 *local_1c;

  iVar1 = *(int *)(*(int *)(this + 4) + 0x100);
  if ((bool)*(char *)(iVar1 + 0x398) != param_1) {
    *(bool *)(iVar1 + 0x398) = param_1;
    FUN_418e779e(&local_28,iVar1 + 0x39c);
    while (iVar2 = FUN_418e70c8(&local_28), iVar2 != 0) {
      pQVar3 = (QTabBar *)local_20[2];
      for (; local_24 != 0; local_24 = local_24 + -1) {
        QTabBar::setDocumentMode(pQVar3,*(bool *)(iVar1 + 0x398));
      }
      FUN_418e724a(&local_20);
    }
    FUN_418dc360(&local_28);
    FUN_418e7384(&local_28,iVar1 + 0x3a0);
    local_1c = (undefined4 *)(local_28 + 0x10 + *(int *)(local_28 + 0xc) * 4);
    for (local_20 = (undefined4 *)(local_28 + 0x10 + *(int *)(local_28 + 8) * 4); local_24 = 1,
        local_20 != local_1c; local_20 = local_20 + 1) {
      pQVar3 = (QTabBar *)*local_20;
      local_24 = 1;
      do {
        QTabBar::setDocumentMode(pQVar3,*(bool *)(iVar1 + 0x398));
        local_24 = local_24 + -1;
      } while (local_24 != 0);
    }
    FUN_418e7158(&local_28);
  }
  return;
}
