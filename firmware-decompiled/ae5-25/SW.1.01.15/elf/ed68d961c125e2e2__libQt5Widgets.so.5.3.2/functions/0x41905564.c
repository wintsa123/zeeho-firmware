// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QWidget::sizePolicy、QWidget::setSizePolicy、QWidget::setParent、FUN_41905514、QBoxLayout::insertWidget，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41905564
// 地址：0x41905564
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41905564(QWidget *param_1,QWidget *param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  QWidget *pQVar3;

  pQVar3 = param_2;
  uVar1 = QWidget::sizePolicy(param_2);
  if (*(int *)(param_1 + 0x20) == 2) {
    uVar1 = uVar1 & 0xfff0ffff | 0xd0000;
  }
  else {
    uVar1 = uVar1 & 0xff0fffff | 0xd00000;
  }
  QWidget::setSizePolicy(param_2,uVar1);
  QWidget::setParent(param_2,param_1);
  if (param_3 << 0x1f < 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_41905514(param_1);
    iVar2 = iVar2 + 1;
  }
  QBoxLayout::insertWidget(*(QBoxLayout **)(param_1 + 0x1c),iVar2,param_2,0,0,pQVar3);
  return;
}
