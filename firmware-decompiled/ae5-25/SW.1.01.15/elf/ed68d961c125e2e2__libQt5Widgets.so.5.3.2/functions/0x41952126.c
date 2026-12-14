// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QWidget::layoutDirection、QWidget::minimumSize、QWidget::resize、QWidget::x、FUN_41996a5c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41952126
// 地址：0x41952126
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41952126(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  QWidget *this;
  int iVar4;
  int local_20;
  int local_1c;

  this = *(QWidget **)(*(int *)(param_1 + 4) + 8);
  iVar2 = *(int *)(*(int *)(this + 0x14) + 0x18);
  iVar4 = *(int *)(*(int *)(this + 0x14) + 0x10);
  local_20 = param_1;
  local_1c = param_2;
  iVar1 = QWidget::layoutDirection();
  iVar2 = iVar2 - iVar4;
  if (iVar1 == 1) {
    param_2 = -param_2;
  }
  param_2 = iVar2 + 1 + param_2;
  QWidget::minimumSize();
  local_1c = (*(int *)(*(int *)(this + 0x14) + 0x1c) - *(int *)(*(int *)(this + 0x14) + 0x14)) + 1;
  if (local_20 <= param_2) {
    local_20 = param_2;
  }
  QWidget::resize(this,(QSize *)&local_20);
  iVar3 = *(int *)(*(int *)(this + 0x14) + 0x18);
  iVar4 = *(int *)(*(int *)(this + 0x14) + 0x10);
  iVar1 = QWidget::x(this);
  iVar2 = (iVar3 - iVar4) - iVar2;
  if (iVar2 != 0) {
    FUN_41996a5c(param_1,iVar2);
  }
  iVar4 = QWidget::layoutDirection();
  if (iVar4 == 1) {
    iVar2 = QWidget::x(this);
    iVar2 = iVar2 - iVar1;
  }
  return iVar2;
}
