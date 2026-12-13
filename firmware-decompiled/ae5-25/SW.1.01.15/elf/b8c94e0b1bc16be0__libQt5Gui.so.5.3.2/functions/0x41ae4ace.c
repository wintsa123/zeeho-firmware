// 功能：调用 QMetaObject::activate 分发 Qt 信号。
// 名称：reportContentOrientationChange
// 地址：0x41ae4ace
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWindow::reportContentOrientationChange(Qt::ScreenOrientation) */

void __thiscall QWindow::reportContentOrientationChange(QWindow *this,int param_2)

{
  int iVar1;
  void *apvStack_210 [128];

  iVar1 = *(int *)(this + 4);
  if (*(int *)(iVar1 + 0x88) == param_2) {
    return;
  }
  if (*(int **)(iVar1 + 0x4c) != (int *)0x0) {
    (**(code **)(**(int **)(iVar1 + 0x4c) + 0x68))();
  }
  *(int *)(iVar1 + 0x88) = param_2;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,0xf,apvStack_210 + 0x80);
  return;
}
