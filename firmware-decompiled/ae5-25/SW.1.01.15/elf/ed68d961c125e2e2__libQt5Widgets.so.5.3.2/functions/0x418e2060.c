// 功能：实现 selectAll：查询、读取或获取所需数据；调用 QLineEdit::selectAll、QWidgetLineControl::moveCursor，读写参数对象字段，返回处理结果。
// 名称：selectAll
// 地址：0x418e2060
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLineEdit::selectAll() */

void __thiscall QLineEdit::selectAll(QLineEdit *this)

{
  QWidgetLineControl *this_00;

  this_00 = *(QWidgetLineControl **)(*(int *)(this + 4) + 0x100);
  *(undefined4 *)(this_00 + 0x14) = 0;
  *(undefined4 *)(this_00 + 0x7c) = 0;
  *(undefined4 *)(this_00 + 0x80) = 0;
  QWidgetLineControl::moveCursor(this_00,*(int *)(*(int *)(this_00 + 8) + 4),true);
  return;
}
