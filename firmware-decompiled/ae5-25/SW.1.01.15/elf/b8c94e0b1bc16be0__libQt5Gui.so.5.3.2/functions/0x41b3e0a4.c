// 功能：实现 insertImage：设置、写入或发送数据；调用 QTextCursor::insertImage、QString::QString、insertText、FUN_41ad6ade，返回处理结果。
// 名称：insertImage
// 地址：0x41b3e0a4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextCursor::insertImage(QTextImageFormat const&) */

void QTextCursor::insertImage(QTextImageFormat *param_1)

{
  QTextCharFormat *in_r1;
  undefined4 in_r2;
  undefined4 in_r3;
  QString aQStack_14 [4];

  QString::QString(aQStack_14,0xfffc,in_r2,in_r3,param_1);
  insertText((QTextCursor *)param_1,aQStack_14,in_r1);
  FUN_41ad6ade(aQStack_14);
  return;
}
