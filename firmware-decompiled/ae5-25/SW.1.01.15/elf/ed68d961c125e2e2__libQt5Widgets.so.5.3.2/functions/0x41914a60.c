// 功能：实现 find：查询、读取或获取所需数据；调用 QPlainTextEdit::find，操作全局量 LAB_4185f728，读写参数对象字段，返回处理结果。
// 名称：find
// 地址：0x41914a60
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlainTextEdit::find(QRegExp const&, QFlags<QTextDocument::FindFlag>) */

void QPlainTextEdit::find(int param_1)

{
  (*(code *)&LAB_4185f728)(*(undefined4 *)(*(int *)(param_1 + 4) + 0x18c));
  return;
}
