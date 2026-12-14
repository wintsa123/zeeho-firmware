// 功能：实现 isItemEnabled：检查条件或比较数据并返回判断结果；调用 QToolBox::isItemEnabled、FUN_419032fa、QWidget::isEnabled，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：isItemEnabled
// 地址：0x41903514
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QToolBox::isItemEnabled(int) const */

void QToolBox::isItemEnabled(int param_1)

{
  int iVar1;

  iVar1 = FUN_419032fa(*(undefined4 *)(param_1 + 4));
  if (iVar1 == 0) {
    return;
  }
  QWidget::isEnabled();
  return;
}
