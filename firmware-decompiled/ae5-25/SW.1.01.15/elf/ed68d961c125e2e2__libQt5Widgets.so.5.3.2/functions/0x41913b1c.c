// 功能：发出 QPlainTextEdit 的 updateRequest 信号。
// 名称：updateRequest
// 地址：0x41913b1c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlainTextEdit::updateRequest(QRect const&, int) */

void QPlainTextEdit::updateRequest(QRect *param_1,int param_2)

{
  void *local_14;

  local_14 = (void *)0x0;
  QMetaObject::activate((QObject *)param_1,(QMetaObject *)&staticMetaObject,6,&local_14);
  return;
}
