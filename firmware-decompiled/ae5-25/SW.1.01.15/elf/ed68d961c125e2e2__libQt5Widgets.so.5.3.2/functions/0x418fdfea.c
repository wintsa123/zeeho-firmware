// 功能：实现 inputMethodQuery：查询、读取或获取所需数据；调用 QTextEdit::inputMethodQuery、QVariant::~QVariant，返回处理结果。
// 名称：inputMethodQuery
// 地址：0x418fdfea
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextEdit::inputMethodQuery(Qt::InputMethodQuery) const */

undefined4 QTextEdit::inputMethodQuery(undefined4 param_1)

{
  undefined4 local_20 [2];
  undefined4 local_18;

  local_18 = 0x80000000;
  local_20[0] = 0;
  inputMethodQuery();
  ::QVariant::~QVariant((QVariant *)local_20);
  return param_1;
}
