// 功能：实现 scrollContentsBy：处理相关业务逻辑；调用 QTextEdit::scrollContentsBy、QWidget::layoutDirection、QWidget::scroll，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：scrollContentsBy
// 地址：0x418fc198
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextEdit::scrollContentsBy(int, int) */

void QTextEdit::scrollContentsBy(int param_1,int param_2)

{
  int iVar1;
  int in_r2;
  int iVar2;

  iVar2 = *(int *)(param_1 + 4);
  iVar1 = QWidget::layoutDirection();
  if (iVar1 == 1) {
    param_2 = -param_2;
  }
  QWidget::scroll(*(QWidget **)(iVar2 + 0x150),param_2,in_r2);
  return;
}
