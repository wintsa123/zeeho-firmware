// 功能：实现 blockFormat：转换、编码或序列化数据；调用 QTextCursor::blockFormat、QTextBlockFormat::QTextBlockFormat、FUN_41b3f9e2、QTextBlock::blockFormat，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：blockFormat
// 地址：0x41b3d838
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextCursor::blockFormat() const */

void QTextCursor::blockFormat(void)

{
  QTextBlockFormat *in_r0;
  int *in_r1;
  undefined1 auStack_18 [12];

  if ((*in_r1 == 0) || (*(int *)(*in_r1 + 4) == 0)) {
    QTextBlockFormat::QTextBlockFormat(in_r0);
  }
  else {
    FUN_41b3f9e2(auStack_18);
    QTextBlock::blockFormat();
  }
  return;
}
