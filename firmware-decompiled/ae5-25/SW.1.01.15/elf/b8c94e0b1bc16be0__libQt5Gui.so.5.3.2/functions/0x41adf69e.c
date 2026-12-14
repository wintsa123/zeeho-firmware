// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41ae3670、FUN_41ae3660、QWindow::handle、QWindow::type、QCursor::QCursor，根据条件分支处理，包含循环遍历。
// 名称：FUN_41adf69e
// 地址：0x41adf69e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41adf69e(QCursor *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  QWindow *this;
  undefined4 uStack_1c;

  uStack_1c = param_2;
  for (iVar3 = 0; iVar1 = FUN_41ae3670(&QGuiApplicationPrivate::window_list), iVar3 < iVar1;
      iVar3 = iVar3 + 1) {
    puVar2 = (undefined4 *)FUN_41ae3660(&QGuiApplicationPrivate::window_list,iVar3);
    this = (QWindow *)*puVar2;
    iVar1 = QWindow::handle(this);
    if ((iVar1 != 0) && (iVar1 = QWindow::type(this), iVar1 != 0x11)) {
      QCursor::QCursor((QCursor *)&uStack_1c,param_1);
      FUN_41adeaec(this,(QCursor *)&uStack_1c);
      QCursor::~QCursor((QCursor *)&uStack_1c);
    }
  }
  return;
}
