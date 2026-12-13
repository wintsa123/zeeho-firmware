// 功能：功能未能确认；可见对 setOverrideCursor 的调用。
// 名称：changeOverrideCursor
// 地址：0x41ae0140
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGuiApplication::changeOverrideCursor(QCursor const&) */

void QGuiApplication::changeOverrideCursor(QCursor *param_1)

{
  int iVar1;

  iVar1 = *(int *)(*(int *)(QCoreApplication::self + 4) + 100);
  if (*(int *)(iVar1 + 0xc) == *(int *)(iVar1 + 8)) {
    return;
  }
  FUN_41ae4012(*(int *)(QCoreApplication::self + 4) + 100);
  setOverrideCursor(param_1);
  return;
}
