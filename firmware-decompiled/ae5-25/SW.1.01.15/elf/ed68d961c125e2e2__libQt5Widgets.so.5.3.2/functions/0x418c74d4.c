// 功能：QCalendarWidget：设置 WeekdayTextFormat。
// 名称：setWeekdayTextFormat
// 地址：0x418c74d4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCalendarWidget::setWeekdayTextFormat(Qt::DayOfWeek, QTextCharFormat const&) */

void QCalendarWidget::setWeekdayTextFormat
               (int param_1,undefined4 param_2,QTextFormat *param_3,undefined4 param_4)

{
  QWidget *this;
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 local_24;
  QTextFormat *pQStack_20;
  undefined4 uStack_1c;

  iVar2 = *(int *)(param_1 + 4);
  iVar3 = *(int *)(iVar2 + 0x100);
  iVar1 = iVar3 + 0x3c;
  local_24 = param_2;
  pQStack_20 = param_3;
  uStack_1c = param_4;
  FUN_418c87e4(iVar1);
  iVar3 = FUN_418c834e(*(undefined4 *)(iVar3 + 0x3c),&local_24);
  if (iVar3 == 0) {
    QTextCharFormat::QTextCharFormat((QTextCharFormat *)&pQStack_20);
    iVar3 = FUN_418c882e(iVar1,&local_24,(QTextCharFormat *)&pQStack_20);
    QTextFormat::~QTextFormat((QTextFormat *)&pQStack_20);
  }
  QTextFormat::operator=((QTextFormat *)(iVar3 + 0x10),param_3);
  *(undefined4 *)(iVar2 + 0x140) = 0xffffffff;
  *(undefined4 *)(iVar2 + 0x144) = 0xffffffff;
  this = (QWidget *)QAbstractScrollArea::viewport(*(QAbstractScrollArea **)(iVar2 + 0x104));
  QWidget::update(this);
  QWidget::updateGeometry(*(QWidget **)(iVar2 + 0x104));
  return;
}
