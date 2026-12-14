// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QWidget::style、QWidget::isVisible、QWidget::show、QWidget::update、QObject::startTimer，根据条件分支处理，读写参数对象字段。
// 名称：FUN_418f183a
// 地址：0x418f183a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418f183a(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  QWidget *this;

  this = *(QWidget **)(param_1 + 4);
  if (*(char *)(param_1 + 0x159) == '\0') {
    piVar1 = (int *)QWidget::style(this);
    iVar2 = (**(code **)(*piVar1 + 0x78))(piVar1,0x61,0,this,0);
    if (iVar2 != 0) {
      *(undefined1 *)(param_1 + 0x159) = 1;
      iVar2 = QWidget::isVisible(this);
      if (iVar2 == 0) {
        QWidget::show(this);
      }
      else {
        QWidget::update(this);
      }
    }
  }
  if (*(int *)(param_1 + 0x15c) == 0) {
    uVar3 = QObject::startTimer(this,0,1);
    *(undefined4 *)(param_1 + 0x15c) = uVar3;
  }
  return;
}
