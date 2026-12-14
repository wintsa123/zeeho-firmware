// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41963a98、QGraphicsItem::isWidget、QApplication::style、QGraphicsWidget::style，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41980cc8
// 地址：0x41980cc8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41980cc8(int param_1)

{
  QGraphicsItem *this;
  int iVar1;
  undefined4 uVar2;

  if (*(int *)(param_1 + 0xc) == 0) {
    this = (QGraphicsItem *)FUN_41963a98(*(undefined4 *)(param_1 + 8));
    if ((this == (QGraphicsItem *)0x0) || (iVar1 = QGraphicsItem::isWidget(this), iVar1 == 0)) {
      uVar2 = QApplication::style();
    }
    else {
      uVar2 = QGraphicsWidget::style();
    }
    *(undefined4 *)(param_1 + 0xc) = uVar2;
  }
  return *(undefined4 *)(param_1 + 0xc);
}
