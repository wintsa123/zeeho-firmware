// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QWidget::releaseMouse、FUN_418d6c74、FUN_418e3884、FUN_418e5bda、QToolBar::isFloatable，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41900e64
// 地址：0x41900e64
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41900e64(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_r2;
  QWidget *this;

  this = *(QWidget **)(param_1 + 4);
  QWidget::releaseMouse(this);
  if (*(char *)(*(int *)(param_1 + 0x120) + 8) != '\0') {
    FUN_418d6c74(*(undefined4 *)(*(int *)(this + 4) + 8));
    uVar1 = FUN_418e3884();
    iVar2 = FUN_418e5bda(uVar1,*(undefined4 *)(*(int *)(param_1 + 0x120) + 0xc),extraout_r2,
                         *(int *)(param_1 + 0x120),param_4);
    if (iVar2 == 0) {
      iVar2 = QToolBar::isFloatable((QToolBar *)this);
      if (iVar2 == 0) {
        FUN_418e646a(uVar1,*(undefined4 *)(*(int *)(param_1 + 0x120) + 0xc));
      }
      else {
        FUN_418e6a44(uVar1,0);
        QWidget::activateWindow(this);
      }
    }
  }
  if (*(void **)(param_1 + 0x120) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 0x120));
  }
  *(undefined4 *)(param_1 + 0x120) = 0;
  return;
}
