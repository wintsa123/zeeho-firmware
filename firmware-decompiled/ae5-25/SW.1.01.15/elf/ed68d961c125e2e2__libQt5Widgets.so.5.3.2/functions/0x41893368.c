// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41876bae、QMetaObject::cast、FUN_418739be、QWidget::winId、QWidget::windowHandle，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41893368
// 地址：0x41893368
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41893368(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  QWidget *this;
  int iVar1;
  QWidget *this_00;
  QWindow *pQVar2;
  int iVar3;
  int local_1c;

  iVar3 = 0;
  local_1c = param_4;
  FUN_41876bae(&local_1c,*(int *)(param_1 + 4) + 0xc,param_3,param_4,param_1,param_2,param_3);
  while( true ) {
    if (*(int *)(local_1c + 0xc) - *(int *)(local_1c + 8) <= iVar3) break;
    if ((int)((uint)*(byte *)(*(int *)(*(int *)(local_1c + (*(int *)(local_1c + 8) + iVar3) * 4 +
                                               0x10) + 4) + 0x10) << 0x1f) < 0) {
      this = (QWidget *)QMetaObject::cast((QObject *)&QWidget::staticMetaObject);
      if (this != (QWidget *)0x0) {
        iVar1 = FUN_418739be(this,100);
        if (iVar1 == 0) {
          FUN_41893368(this);
        }
        else {
          if (**(int **)(this + 0x14) == 0) {
            QWidget::winId(this);
          }
          iVar1 = QWidget::windowHandle(this);
          if (iVar1 != 0) {
            this_00 = (QWidget *)QWidget::nativeParentWidget(this);
            QWidget::windowHandle(this_00);
            if (*(int *)(*(int *)(this + 0x14) + 8) << 0x1f < 0) {
              pQVar2 = (QWindow *)QWidget::windowHandle(this);
              QWindow::setTransientParent(pQVar2);
            }
            else {
              pQVar2 = (QWindow *)QWidget::windowHandle(this);
              QWindow::setParent(pQVar2);
            }
          }
        }
      }
    }
    iVar3 = iVar3 + 1;
  }
  FUN_4188acf2(&local_1c);
  return;
}
