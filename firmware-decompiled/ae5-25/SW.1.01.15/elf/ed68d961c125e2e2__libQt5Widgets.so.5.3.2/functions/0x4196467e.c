// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_4186e0fe、QWidget::focusWidget、FUN_418739be、QGraphicsItem::setFlag，根据条件分支处理，读写参数对象字段。
// 名称：FUN_4196467e
// 地址：0x4196467e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4196467e(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  QWidget *this;
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0xb4);
  if (iVar3 != 0) {
    iVar3 = iVar3 + -8;
  }
  this = (QWidget *)FUN_4186e0fe(param_1 + 0xfc);
  if (this == (QWidget *)0x0) {
    return;
  }
  iVar1 = QWidget::focusWidget(this);
  if (iVar1 == 0) {
    iVar1 = FUN_4186e0fe(param_1 + 0xfc);
  }
  uVar2 = FUN_418739be(iVar1,0xe);
  QGraphicsItem::setFlag((QGraphicsItem *)(iVar3 + 8),0x1000,uVar2,param_4);
  return;
}
