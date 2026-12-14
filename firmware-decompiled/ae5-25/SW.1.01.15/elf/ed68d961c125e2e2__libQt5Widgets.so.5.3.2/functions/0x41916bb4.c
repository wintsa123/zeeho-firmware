// 功能：实现 canInsertFromMimeData：设置、写入或发送数据；调用 QPlainTextEdit::canInsertFromMimeData，操作全局量 LAB_41869460，读写参数对象字段，返回处理结果。
// 名称：canInsertFromMimeData
// 地址：0x41916bb4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlainTextEdit::canInsertFromMimeData(QMimeData const*) const */

void QPlainTextEdit::canInsertFromMimeData(QMimeData *param_1)

{
  (*(code *)&LAB_41869460)(*(undefined4 *)(*(int *)(param_1 + 4) + 0x18c));
  return;
}
