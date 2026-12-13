// 功能：QTabBar：设置 TabButton。
// 名称：setTabButton
// 地址：0x418f9bf6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTabBar::setTabButton(int, QTabBar::ButtonPosition, QWidget*) */

void __thiscall QTabBar::setTabButton(QTabBar *this,int param_1,int param_3,QWidget *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;

  if (-1 < param_1) {
    iVar3 = *(int *)(this + 4);
    iVar2 = iVar3 + 0x114;
    iVar1 = FUN_418fa8f6(iVar2);
    if (param_1 < iVar1) {
      if (param_4 != (QWidget *)0x0) {
        QWidget::setParent(param_4,(QWidget *)this);
        QWidget::lower(param_4);
        QWidget::show(param_4);
      }
      if (param_3 == 0) {
        iVar1 = FUN_418faa76(iVar2,param_1);
        if (*(int *)(iVar1 + 0x60) != 0) {
          iVar1 = FUN_418faa76(iVar2,param_1);
          QWidget::hide(*(QWidget **)(iVar1 + 0x60));
        }
        iVar1 = FUN_418faa76(iVar2,param_1);
        *(QWidget **)(iVar1 + 0x60) = param_4;
      }
      else {
        iVar1 = FUN_418faa76(iVar2,param_1);
        if (*(int *)(iVar1 + 100) != 0) {
          iVar1 = FUN_418faa76(iVar2,param_1);
          QWidget::hide(*(QWidget **)(iVar1 + 100));
        }
        iVar1 = FUN_418faa76(iVar2,param_1);
        *(QWidget **)(iVar1 + 100) = param_4;
      }
      FUN_418f7a80(iVar3);
      FUN_418f9734(iVar3);
      QWidget::update((QWidget *)this);
      return;
    }
  }
  return;
}
