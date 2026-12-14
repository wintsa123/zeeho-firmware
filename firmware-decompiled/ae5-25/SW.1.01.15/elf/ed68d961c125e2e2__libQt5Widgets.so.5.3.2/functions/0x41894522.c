// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QWidget::nextInFocusChain、qt_tab_all_widgets、QWidget::focusPolicy、QWidget::isVisibleTo、FUN_418739be，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41894522
// 地址：0x41894522
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QWidget * FUN_41894522(int param_1,int param_2)

{
  QWidget *this;
  int iVar1;
  uint uVar2;
  QWidget *pQVar3;
  QWidget *this_00;
  uint uVar4;

  this_00 = *(QWidget **)(param_1 + 0x14);
  this = (QWidget *)QWidget::nextInFocusChain(this_00);
  iVar1 = qt_tab_all_widgets();
  pQVar3 = this_00;
  if (iVar1 == 0) {
    uVar4 = 0xb;
  }
  else {
    uVar4 = 1;
  }
  while ((this != this_00 &&
         ((((uVar2 = QWidget::focusPolicy(this), (uVar4 & ~uVar2) != 0 ||
            (iVar1 = QWidget::isVisibleTo(this,*(QWidget **)(param_1 + 0x14)), iVar1 == 0)) ||
           (iVar1 = FUN_418739be(this,0), iVar1 != 0)) || (pQVar3 = this, param_2 != 0))))) {
    this = (QWidget *)QWidget::nextInFocusChain(this);
  }
  return pQVar3;
}
