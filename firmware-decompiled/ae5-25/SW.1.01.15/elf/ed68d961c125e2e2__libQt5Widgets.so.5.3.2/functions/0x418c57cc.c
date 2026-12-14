// 功能：实现 weekdayTextFormat：转换、编码或序列化数据；调用 QCalendarWidget::weekdayTextFormat、QTextCharFormat::QTextCharFormat、FUN_418c834e、QTextFormat::QTextFormat、QTextFormat::~QTextFormat，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：weekdayTextFormat
// 地址：0x418c57cc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCalendarWidget::weekdayTextFormat(Qt::DayOfWeek) const */

QTextFormat *
QCalendarWidget::weekdayTextFormat
          (QTextFormat *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  QTextFormat *pQVar1;
  int iVar2;
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;

  iVar2 = *(int *)(*(int *)(param_2 + 4) + 0x100);
  local_1c = param_3;
  uStack_18 = param_3;
  uStack_14 = param_4;
  QTextCharFormat::QTextCharFormat((QTextCharFormat *)&uStack_18);
  iVar2 = FUN_418c834e(*(undefined4 *)(iVar2 + 0x3c),&local_1c);
  if (iVar2 == 0) {
    pQVar1 = (QTextFormat *)&uStack_18;
  }
  else {
    pQVar1 = (QTextFormat *)(iVar2 + 0x10);
  }
  QTextFormat::QTextFormat(param_1,pQVar1);
  QTextFormat::~QTextFormat((QTextFormat *)&uStack_18);
  return param_1;
}
