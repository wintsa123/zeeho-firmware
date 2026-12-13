// 功能：功能未能确认；可见对 QWidget::cursor、QCursor::shape 的调用。
// 名称：FUN_4193bb96
// 地址：0x4193bb96
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4193bb96(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  QCursor aQStack_48 [16];
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;

  if ((*(char *)(param_1 + 0x1f9) != '\0') && (*(int *)(param_1 + 0x1e0) == 1)) {
    QWidget::cursor();
    iVar1 = QCursor::shape();
    QCursor::~QCursor(aQStack_48);
    if (iVar1 != 0xe) {
      QStyleOption::QStyleOption((QStyleOption *)aQStack_48,1,0);
      QStyleOption::init((QStyleOption *)aQStack_48,*(QWidget **)(param_1 + 4));
      local_38 = *(undefined4 *)(param_1 + 0x1fc);
      uStack_34 = *(undefined4 *)(param_1 + 0x200);
      uStack_30 = *(undefined4 *)(param_1 + 0x204);
      uStack_2c = *(undefined4 *)(param_1 + 0x208);
      piVar2 = (int *)QWidget::style(*(QWidget **)(param_1 + 4));
      (**(code **)(*piVar2 + 0x58))(piVar2,0x2b,aQStack_48,param_2,*(undefined4 *)(param_1 + 4));
      QStyleOption::~QStyleOption((QStyleOption *)aQStack_48);
    }
  }
  return;
}
