// 功能：实现 screenDestroyed：处理相关业务逻辑；调用 QWindow::screenDestroyed、isVisible、setScreen、setVisible，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：screenDestroyed
// 地址：0x41ae5a0c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWindow::screenDestroyed(QObject*) */

void __thiscall QWindow::screenDestroyed(QWindow *this,QObject *param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(this + 4);
  if (*(QObject **)(iVar2 + 0xc4) == param_1) {
    iVar1 = isVisible(this);
    setScreen((QScreen *)this);
    if ((iVar1 != 0) && (*(int *)(iVar2 + 0x4c) != 0)) {
      setVisible(this,true);
      return;
    }
  }
  return;
}
