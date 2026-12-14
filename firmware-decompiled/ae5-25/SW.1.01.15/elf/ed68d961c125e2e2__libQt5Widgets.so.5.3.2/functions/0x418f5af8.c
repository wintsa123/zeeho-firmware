// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QWidget::isVisible、FUN_4188ab80、FUN_418739be、QWidget::setParent、QWidget::show，根据条件分支处理，读写参数对象字段。
// 名称：FUN_418f5af8
// 地址：0x418f5af8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418f5af8(int param_1,undefined4 param_2,QWidget *param_3,int param_4)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  QWidget *this;

  uVar1 = *(undefined1 *)(param_1 + 0x13c);
  this = *(QWidget **)(param_1 + 4);
  *(undefined1 *)(param_1 + 0x13c) = 1;
  if ((param_4 == 0) || (uVar4 = QWidget::isVisible(this), uVar4 == 0)) {
    uVar4 = 0;
  }
  else {
    iVar3 = FUN_4188ab80(param_3);
    if (iVar3 != 0) {
      uVar4 = FUN_418739be(param_3,0x45);
      uVar4 = (uVar4 ^ 1) & 0xff;
    }
  }
  if (this != *(QWidget **)(*(int *)(param_3 + 4) + 8)) {
    QWidget::setParent(param_3,this);
  }
  if (uVar4 != 0) {
    QWidget::show(param_3);
  }
  FUN_418f51c0(param_1,param_2,param_3);
  uVar2 = QWidget::isVisible(this);
  FUN_418f584c(param_1,uVar2);
  *(undefined1 *)(param_1 + 0x13c) = uVar1;
  return;
}
