// 功能：实现 alert：处理相关业务逻辑；调用 QWindow::alert、QTimer::singleShot，使用字符串 "1_q_clearAlert()"，根据条件分支处理，返回处理结果。
// 名称：alert
// 地址：0x41ae52a2
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWindow::alert(int) */

void __thiscall QWindow::alert(QWindow *this,int param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(this + 4);
  if ((*(int **)(iVar2 + 0x4c) != (int *)0x0) &&
     (iVar1 = (**(code **)(**(int **)(iVar2 + 0x4c) + 0x90))(), iVar1 == 0)) {
    (**(code **)(**(int **)(iVar2 + 0x4c) + 0x8c))(*(int **)(iVar2 + 0x4c),1);
    iVar2 = (**(code **)(**(int **)(iVar2 + 0x4c) + 0x90))();
    if ((iVar2 != 0) && (param_1 != 0)) {
      QTimer::singleShot(param_1,(QObject *)this,"1_q_clearAlert()");
      return;
    }
  }
  return;
}
