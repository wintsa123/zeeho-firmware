// 功能：实现 blockCharFormat：转换、编码或序列化数据；调用 QTextCursor::blockCharFormat、QTextCharFormat::QTextCharFormat、FUN_41b3f9e2、QTextBlock::charFormat，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：blockCharFormat
// 地址：0x41b3d8ac
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextCursor::blockCharFormat() const */

void QTextCursor::blockCharFormat(void)

{
  QTextCharFormat *in_r0;
  int *in_r1;
  undefined1 auStack_18 [12];

  if ((*in_r1 == 0) || (*(int *)(*in_r1 + 4) == 0)) {
    QTextCharFormat::QTextCharFormat(in_r0);
  }
  else {
    FUN_41b3f9e2(auStack_18);
    QTextBlock::charFormat();
  }
  return;
}
