// 功能：实现 close：清理、释放相关资源或注销对象；调用 QWindow::close、parent、FUN_41ae3ac0、destroy、QWindowPrivate::maybeQuitOnLastWindowClosed，根据条件分支处理，返回处理结果。
// 名称：close
// 地址：0x41ae59ac
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWindow::close() */

undefined4 QWindow::close(void)

{
  QWindow *in_r0;
  int iVar1;
  undefined4 uVar2;
  undefined1 local_14 [4];

  iVar1 = parent(in_r0);
  if (iVar1 == 0) {
    if (QGuiApplicationPrivate::focus_window == in_r0) {
      QGuiApplicationPrivate::focus_window = (QWindow *)0x0;
    }
    if (QGuiApplicationPrivate::currentMouseWindow == in_r0) {
      QGuiApplicationPrivate::currentMouseWindow = (QWindow *)0x0;
    }
    FUN_41ae3ac0(&QGuiApplicationPrivate::window_list,local_14);
    destroy(in_r0);
    QWindowPrivate::maybeQuitOnLastWindowClosed();
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
