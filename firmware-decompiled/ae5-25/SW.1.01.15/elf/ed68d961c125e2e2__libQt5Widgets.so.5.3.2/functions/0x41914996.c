// 功能：实现 mergeCurrentCharFormat：转换、编码或序列化数据；调用 QPlainTextEdit::mergeCurrentCharFormat，操作全局量 LAB_41864868，读写参数对象字段，返回处理结果。
// 名称：mergeCurrentCharFormat
// 地址：0x41914996
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlainTextEdit::mergeCurrentCharFormat(QTextCharFormat const&) */

void QPlainTextEdit::mergeCurrentCharFormat(QTextCharFormat *param_1)

{
  (*(code *)&LAB_41864868)(*(undefined4 *)(*(int *)(param_1 + 4) + 0x18c));
  return;
}
