// 功能：功能未能确认；可见对 QString::QString、QString 的调用。
// 名称：Init
// 地址：0x123b28
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* CallInfo::Init() */

void CallInfo::Init(void)

{
  FirstBaseWidget *in_r0;
  QString aQStack_14 [4];

  QString::QString(aQStack_14,&DAT_0019c69b);
  QString::operator=((QString *)(in_r0 + 0x68),aQStack_14);
  QString::~QString(aQStack_14);
  *(undefined4 *)(in_r0 + 0x90) = 2;
  FirstBaseWidget::InitListView(in_r0);
  QList<BtPhoneHistoryRecord>::clear();
  QList<BtPhoneHistoryRecord>::QList
            ((QList<BtPhoneHistoryRecord> *)aQStack_14,(QList *)(in_r0 + 0xc0));
  FirstBaseWidget::SetCallHistory();
  QList<BtPhoneHistoryRecord>::~QList((QList<BtPhoneHistoryRecord> *)aQStack_14);
  FirstBaseWidget::SetSelectRow(in_r0,0);
  return;
}
