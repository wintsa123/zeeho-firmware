// 功能：实现 mergeCurrentCharFormat：转换、编码或序列化数据；调用 QTextEdit::mergeCurrentCharFormat，操作全局量 LAB_41864868，读写参数对象字段，返回处理结果。
// 名称：mergeCurrentCharFormat
// 地址：0x418fd720
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextEdit::mergeCurrentCharFormat(QTextCharFormat const&) */

void QTextEdit::mergeCurrentCharFormat(QTextCharFormat *param_1)

{
  (*(code *)&LAB_41864868)(*(undefined4 *)(*(int *)(param_1 + 4) + 0x18c));
  return;
}
