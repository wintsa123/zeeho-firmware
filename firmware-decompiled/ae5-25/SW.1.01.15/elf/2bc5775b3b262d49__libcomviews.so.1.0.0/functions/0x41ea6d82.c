// 功能：调用 ComListView::itemValueChanged 处理状态变化。
// 名称：valueChangedSlot
// 地址：0x41ea6d82
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* ComListViewItem::valueChangedSlot(int) */

void ComListViewItem::valueChangedSlot(int param_1)

{
  int in_r1;
  QString aQStack_20 [4];
  QString aQStack_1c [16];

  ComListView::itemValueChanged
            (*(ComListView **)(param_1 + 0x28),*(QStandardItem **)(param_1 + 0x24),in_r1);
  QString::QString(aQStack_1c,"%1");
  QString::arg(aQStack_20,aQStack_1c);
  QString::~QString(aQStack_1c);
  QLabel::setText(*(QString **)(param_1 + 0x1c));
  QWidget::update();
  QString::~QString(aQStack_20);
  return;
}
