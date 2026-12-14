// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QPlatformWindow::window、QWindow::windowState、qt_window_private、FUN_000190fe、FUN_0001921e，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000192ec
// 地址：0x192ec
// 组件：libqoffscreen.so
// 反编译器：Ghidra 12.2

void FUN_000192ec(int *param_1,undefined4 param_2)

{
  int iVar1;
  QWindow *pQVar2;
  int local_20;
  int iStack_1c;
  int iStack_18;
  int iStack_14;

  QPlatformWindow::window();
  iVar1 = QWindow::windowState();
  if (iVar1 == 0) {
    pQVar2 = (QWindow *)QPlatformWindow::window();
    iVar1 = qt_window_private(pQVar2);
    *(bool *)(param_1 + 0xb) = *(int *)(iVar1 + 0x80) == 0;
    FUN_000190fe(param_1,1);
    FUN_0001921e(param_1,param_2);
    (**(code **)(*param_1 + 0x10))(&local_20,param_1);
    param_1[3] = local_20;
    param_1[4] = iStack_1c;
    param_1[5] = iStack_18;
    param_1[6] = iStack_14;
  }
  return;
}
