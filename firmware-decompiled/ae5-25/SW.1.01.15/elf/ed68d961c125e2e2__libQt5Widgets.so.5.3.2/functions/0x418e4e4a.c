// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QWidget::isMaximized、QLayout::parentWidget、FUN_419116e6、QWidget::setGeometry、QLayout::update，根据条件分支处理，读写参数对象字段。
// 名称：FUN_418e4e4a
// 地址：0x418e4e4a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418e4e4a(QLayout *param_1)

{
  int iVar1;
  QWidget *this;
  int iVar2;
  int iVar3;
  int local_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;

  param_1[0xb8] = (QLayout)((byte)param_1[0xb8] ^ 1);
  iVar1 = QWidget::isMaximized(*(QWidget **)(param_1 + 0x20));
  if (iVar1 == 0) {
    iVar1 = QLayout::parentWidget(param_1);
    iVar3 = *(int *)(*(int *)(iVar1 + 0x14) + 0x10);
    iVar2 = *(int *)(*(int *)(iVar1 + 0x14) + 0x14);
    iVar1 = QLayout::parentWidget(param_1);
    iVar1 = *(int *)(iVar1 + 0x14);
    local_28 = *(undefined4 *)(iVar1 + 0x10);
    local_24 = *(undefined4 *)(iVar1 + 0x14);
    local_20 = *(undefined4 *)(iVar1 + 0x18);
    local_1c = *(undefined4 *)(iVar1 + 0x1c);
    FUN_419116e6(&local_38,param_1 + 0x24,(QRect *)&local_28);
    local_20 = iStack_30 + (iVar3 - local_38);
    local_1c = iStack_2c + (iVar2 - iStack_34);
    local_28 = iVar3;
    local_24 = iVar2;
    this = (QWidget *)QLayout::parentWidget(param_1);
    QWidget::setGeometry(this,(QRect *)&local_28);
  }
  else {
    QLayout::update(param_1);
  }
  return;
}
